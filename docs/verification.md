# BrainVave FM 1.3 startup verification
- 15 native-rendered frames (initial + 14 at 100 ms), moving opposite phase traces, rising brain glow, plasma pulse. Title and credits are pixel-identical for each frame; only a 73-row strip and progress bar update. ANIM OFF renders final artwork.
- Normal boot BrainVave, recovery boot Felucca, HOME+GLO switch and native OCT update countdown tested. Held PLAY at startup swallowed, initial audio PCM silent; purposeful PLAY/STOP works.
- DSP, preset bank, harmonic control and automation sources byte-identical to 1.2/1.1; oscillator fingerprint F65B7BA5 unchanged; preset, 8000 beat values and pitch LED regression passed.
- Native image 565932 B, data+BSS 68736/73728, pool 338112/368640, single core; RAM ISR 962 instructions/no calls. Image 612216 B, FM-1_944. Changed source bytes verified in VM build input.
- At the time of this native/host verification, physical boot animation speed/display and flashing were not yet tested. The 1.2 static rollback and hardware-tested 1.0 were retained. See the later hardware report below.

## Physical test update — 27 December 2026
The developer confirmed that the latest flashed 1.3 works perfectly on an FM-1. Save/power-off persistence was not confirmed; the developer reported no save implementation in the tested workflow. Normal outbound USB update, install from official V15 and controlled recovery remain unconfirmed. This is a public pre-release, not yet qualified for the Firmware Hub.

- Physical outbound update observation: Shrub installer did not recognize the FM-1 running the integration. Return to stock V15 before switching other firmware; route not independently verified. Hub direct-update gate remains open.
