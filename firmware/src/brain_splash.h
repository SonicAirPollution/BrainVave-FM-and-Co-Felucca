/* SPDX-License-Identifier: GPL-3.0-only
 * BrainVave FM & Co. brand splash. Original vector artwork adapted from
 * BrainVave's existing dashboard, rendered by Felucca's native canvas.
 * Two strips fit the existing 240 x 136 pool, no additional bitmap. */
#pragma once
#define BS_BG RGB(8,15,32)
#define BS_PANEL RGB(21,36,53)
#define BS_TX RGB(235,245,251)
#define BS_DIM RGB(157,184,207)
#define BS_C RGB(64,231,194)
#define BS_B RGB(255,142,107)
#define BS_BLUE RGB(132,193,255)
#define BS_ROSE RGB(245,148,207)
static void bs_center(int y,const aafont_t *f,const char *s,uint16_t c)
{
    cv_text_in(0,y,240,f,s,c,BS_BG);
}
/* RGB565 interpolation independent of the currently chosen native theme. */
static uint16_t bs_fade(uint16_t target,unsigned pct)
{
    uint16_t bg=BS_BG;
    unsigned nr=((bg>>11)*(100u-pct)+(target>>11)*pct+50u)/100u;
    unsigned ng=(((bg>>5)&63u)*(100u-pct)+((target>>5)&63u)*pct+50u)/100u;
    unsigned nb=((bg&31u)*(100u-pct)+(target&31u)*pct+50u)/100u;
    return (uint16_t)((nr<<11)|(ng<<5)|nb);
}
#define BS_ANIM_FRAMES 14u
static void bs_hero_brain(unsigned frame)
{
    static const int8_t trace[][2]={
      {-4,-27},{7,-32},{12,-34},{18,-34},{23,-31},{26,-26},{32,-25},
      {37,-21},{40,-15},{40,-10},{45,-5},{46,1},{44,7},{41,10},{41,17},
      {37,23},{31,26},{26,26},{22,32},{17,35},{10,35},{6,32},{4,28},{4,-27},
      {-4,-17},{13,-17},{19,-11},{19,-5},{26,2},{34,2},
      {-26,-26},{26,-20},{32,-14},{32,-10},
      {-4,8},{12,8},{19,1},{19,-5},
      {-10,35},{10,24},{17,17},{24,17},{29,12},{36,12},
      {-26,26},{22,22},{22,17}
    };
    static const int8_t ring[][2]={{0,-36},{18,-34},{34,-26},{48,-15},{54,0},{48,15},{34,26},{18,34},{0,36},{-18,34},{-34,26},{-48,15},{-54,0},{-48,-15},{-34,-26},{-18,-34},{0,-36}};
    static const int8_t wave[]={0,3,6,9,11,12,11,9,6,3,0,-3,-6,-9,-11,-12,-11,-9,-6,-3};
    if(frame>BS_ANIM_FRAMES)frame=BS_ANIM_FRAMES;
    unsigned phase=frame*2u,pct=36u+frame*64u/BS_ANIM_FRAMES;
    int cy=99,gap=9,amp=3+(int)(frame*3u/BS_ANIM_FRAMES);
    /* Instrument-like reticle and two subtle phase traces. */
    for(unsigned i=1;i<sizeof ring/sizeof ring[0];i++)
        cv_line(120+ring[i-1][0],cy+ring[i-1][1],120+ring[i][0],cy+ring[i][1],RGB(43,75,94));
    cv_line(12,cy,228,cy,RGB(28,48,64));
    for(int x=12;x<228;x+=12)cv_rect(x,cy-1,1,3,RGB(50,72,88));
    int yl=cy,yr=cy;
    for(int x=12;x<=228;x++){
        /* Opposed phase motion radiates from the central bridge. */
        unsigned q=(unsigned)(x>120?x-120:120-x);
        int a=cy+wave[(q+40u-phase)%20u]*amp/12;
        int b=cy+wave[(q+phase+6u)%20u]*amp/12;
        cv_line(x-1,yl,x,a,RGB(23,87,83));
        cv_line(x-1,yr,x,b,RGB(96,61,57));
        yl=a;yr=b;
    }
    for(int side=-1;side<=1;side+=2){
        uint16_t ink=bs_fade(side<0?BS_C:BS_B,pct);
        uint16_t glow=bs_fade(side<0?RGB(31,89,82):RGB(101,58,50),pct);
        int x=0,y=0;
        for(unsigned j=0;j<sizeof trace/sizeof trace[0];j++){
            int u=trace[j][0],v=trace[j][1];
            if(u<0){x=-u;y=v;continue;}
            cv_line_t(120+side*(x+gap),cy+y-1,120+side*(u+gap),cy+v-1,glow,4);
            cv_line_t(120+side*(x+gap),cy+y,120+side*(u+gap),cy+v,ink,2);
            x=u;y=v;
        }
        int nx=120+side*(34+gap);
        cv_rect(nx-1,cy+1,3,3,bs_fade(BS_TX,pct));
        cv_rect(120+side*(32+gap),cy-10,2,2,ink);
        cv_rect(120+side*(36+gap),cy+12,2,2,ink);
    }
    /* Blue plasma bridge: not a strobe or medical visualization. */
    static const int8_t z[][2]={{-13,1},{-10,-3},{-7,1},{-4,-6},{-1,2},{2,-4},{5,5},{8,-1},{13,1}};
    int py=cy+z[0][1];
    unsigned head=frame%8u;
    for(unsigned i=1;i<sizeof z/sizeof z[0];i++){
        int y=cy+z[i][1]+(i<8?wave[(i*3u+phase)%20u]/5:0);
        unsigned strength=i==head+1u?100u:pct;
        cv_line_t(120+z[i-1][0],py-1,120+z[i][0],y-1,bs_fade(RGB(39,92,155),pct),4);
        cv_line_t(120+z[i-1][0],py,120+z[i][0],y,bs_fade(BS_BLUE,strength),2);
        py=y;
    }
    cv_rect(119,cy-1,2,2,bs_fade(BS_TX,pct));
    /* Fine technical brackets that frame the emblem without competing with the name. */
    for(int side=-1;side<=1;side+=2){
        int x=side<0?10:230;
        cv_line(x,77,x,86,BS_DIM);cv_line(x,77,x-side*9,77,BS_DIM);
        cv_line(x,128,x,119,BS_DIM);cv_line(x,128,x-side*9,128,BS_DIM);
        cv_rect(x-1,cy-1,2,2,side<0?BS_C:BS_B);
    }
}
static void draw_brainvave_splash(void)
{
    cv_oy=0;cv_scroll=0;
    cv_begin(240,136,BS_BG);
    bs_center(3,&AF_S,"01  /  RESONANCE SERIES",BS_DIM);
    /* L face includes capitals; split-color wordmark, no downloaded artwork. */
    int32_t w1=text_w(&AF_L,"BRAIN"),w2=text_w(&AF_L,"VAVE"),x=(240-w1-w2)/2;
    cv_text(x,15,&AF_L,"BRAIN",BS_TX);
    cv_text(x+w1,15,&AF_L,"VAVE",BS_C);
    bs_center(47,&AF_M,"FM & Co.",BS_TX);
    bs_hero_brain((ui_prefs&PREF_ANIM_OFF)?BS_ANIM_FRAMES:0u);
    cv_blit(0,0);
    cv_begin(240,104,BS_BG);
    /* Divider + understated credit block. */
    cv_line(20,1,108,1,RGB(30,75,76));
    cv_line(132,1,220,1,RGB(93,56,52));
    cv_rect(115,0,10,2,BS_BLUE);
    bs_center(8,&AF_S,"V1.5  /  AMBIENT EDITION",BS_DIM);
    cv_rrect(20,27,200,53,4,BS_PANEL,BS_BG);
    cv_text_in(20,29,200,&AF_S,"SPECIAL THX TO",BS_DIM,BS_PANEL);
    cv_text_in(20,42,200,&AF_M,"Felucca",BS_C,BS_PANEL);
    cv_text_in(20,61,200,&AF_S,"H\xFCgelton Instruments & community",BS_TX,BS_PANEL);
    bs_center(83,&AF_S,"HOME + GLO: FELUCCA",BS_DIM);
    cv_rect(20,100,200,2,BS_PANEL);
    cv_blit(0,136);
    lcd_sync();
}
/* Progress is a quiet one-way fill, not a flashing full-screen effect. */
static void brainvave_splash_progress(unsigned ms,unsigned total)
{
    if(total&&ms<=total){lcd_fill(20,236,200u*ms/total,2,BS_C);lcd_sync();}
}

/* Only the 73-row graphic strip is re-drawn, leaving title and credit
 * pixels completely untouched. The full-screen background never flashes. */
static void brainvave_splash_frame(unsigned frame)
{
    cv_oy=0;cv_scroll=0;
    cv_begin(240,73,BS_BG);
    cv_oy=-63;
    bs_hero_brain(frame);
    cv_oy=0;
    cv_blit(0,63);
    lcd_sync();
}
