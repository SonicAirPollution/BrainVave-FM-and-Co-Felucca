# 1.5 native and simulator verification - 27 December 2026
- Native JieLi build completed; package 612216 bytes, identity FM-1_63800105, SHA-256 2b33073c3683bf623233e909f28628913755833f7777429e60230103d3961726. Standard FM-1 packager/loader check passed without force.
- Full catalog prefix audit: no existing identity beginning 638; Hub live checker separately returned Free for FM-1_638 and FM-1_63800105. Prior 960 prefix belongs to SID-1; 1.4 must not be listed.
- Actual OTA handling tests pass for both supported flash JEDEC IDs (legacy FM-1_638, extended FM-1_63800105). Complete OTA staging against new package and standalone target passed write-bound, CRC and cleanup tests including host loss and missing confirmation.
- DSP fingerprint F65B7BA5 unchanged; preset seed and compact save/load, muted startup and held PLAY checks pass. 15 actual splash renderer frames passed. USB descriptors and updater protocol unchanged from 1.4.
- 1.4 hardware test: Rob confirmed saving and direct Sloop flash using Firmware Hub, which misidentified the legacy ID as SID-1. On 27 December 2026, the maker confirmed the exact 1.5 candidate installed from Sloop, reported the matching identity, returned successfully to stock V15, and passed the stock V15 installation and SAVE checks. Both flash ID paths were tested in simulation; physical interrupted-update recovery and other hardware revisions remain unverified. No independent clean rebuild or GitHub attestation.

Native build log:
```
/dev/vda
loader: image 10884 B at 0x1c0a800, bss end 0x1c10fc0
loader: ota.bin 9060 B
size: 910 main-loop functions built for size (52 not in this build; 129 reached from an interrupt kept -Os)
  ok    .ram_text: 962 insns, no calls
  ok    one core: no second-core code, stack or mailbox
  ok    image 560540 B; RAM .data+.bss 66080 B of 73728; pool 338112 B of 368640
  ok    register access: hal/ only (src/, engines/src/, loader/ clean)
app      /work/build/felucca.bin  560540 B
loader   /work/build/loader/ota.bin  9060 B
package  /work/build/felucca.fwsc  612216 B, identity FM-1_63800105
SIZE felucca.fwsc 612216
149+1 records in
149+1 records out
DONE
[  300.049025] reboot: Power down
```
