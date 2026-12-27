# Physical release checklist — partial hardware confirmation, NOT YET CERTIFIED
This is the release gate for the exact candidate, not an instruction to deliberately interrupt a normal user installation. Back up flash and projects using a trusted flasher; use a spare/test FM-1 and adequate battery power for development recovery tests. Keep MASTER low.
Candidate: FM-1_944, 612216 bytes. SHA-256: 008a92f760a2348999304fc39760adbc82e00ebdb7da3764059ee085c9c34396.
- [ ] Install the exact candidate from official M-VAVE V15 and boot into BrainVave, stopped.
- [ ] Install it from another compatible custom firmware.
- [ ] Verify animation, audio silence at boot, HOME+GLO switch, playback, stereo line/headphone output, both panel transports.
- [ ] Test carrier 60–600 Hz, beat 0–80 Hz, ocean noise, rain/wind, automation, recording and harmonic pull at low level.
- [ ] Save and power cycle: native project/preset and BrainVave lane saves persist. Confirm USB MIDI enumeration, identity response FM-1_944 and port name in the Hub.
- [ ] From running BrainVave, install another compatible firmware through normal USB update (not only a manual recovery boot).
- [ ] On a backed-up test device, perform the Hub's controlled updater interruption/reconnect check using its documented procedure and verify recovery. Do not interrupt the everyday installation.
- [ ] Verify on original Puya and newer UC25HQ80 flash revisions if available; clearly state any untested revision.
- [ ] Document remaining results, including exact package hash, hardware revision, date and installer. Recheck ID uniqueness immediately before Hub submission.
- [ ] Owner approves public credit, repository visibility, release and Hub submission, including the sound-source declarations.
See [Hub submission requirements](https://thefirmwarehub.com/submit/) and [knowledge base](https://thefirmwarehub.com/kb/). Do not mark the checklist passed based on simulations. Do not claim a verified build badge until GitHub actually attests the same file.

Developer reported the exact latest flashed 1.3 working on 27 December 2026. No claims are made for persistence, install from both required paths, normal outbound update or interruption recovery.

## Outbound update observation (27 December 2026)
**Direct Shrub installer recognition failed** while running BrainVave FM & Co. 1.3. The developer recommends reverting to stock V15 before installing other firmware. This is an observed compatibility issue, not a passed outbound update test. Do not submit to the Hub as qualified. Follow https://thefirmwarehub.com/tools/rescue/ with a verified backup and confirm V15 recognition first.

## Hub identity check (27 December 2026)
FM-1_944 is inside Bytemania’s reserved identity range, even though no exact match was found in the public catalog. Do not list v1.3. FM-1_96010400 was checked as available in the live checker for the new 1.4 candidate; reverify at actual submission. All hardware gates repeat for the replacement binary.
