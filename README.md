# BrainVave FM & Co. — Felucca
**Resonance Series 01 • An ambient sound-design instrument for the M-VAVE FM-1**

![BrainVave 1.5 startup animation, rendered from the firmware](docs/startup.gif)

[BrainVave FM](https://github.com/SonicAirPollution/BrainVave-FM) is a modular soundscape and stereo binaural beat engine designed to complement existing M-VAVE FM-1 firmwares. It adds evolving ambient textures, harmonic interaction and extensive parameter automation, while allowing each host's native musical engine to retain its identity.

**BrainVave FM & Co.** is the integration series. BrainVave began as the standalone Braintrain/Twinwave app on [fm1-base](https://github.com/charlesvestal/fm1-base), built on [felucca-bsp](https://github.com/hugelton/felucca-bsp). Felucca 1.8.6 is its first host integration: four native tracks plus the BrainVave stereo beat, ocean noise and physically inspired rain soundscape layer. Other host integrations are a future goal, not currently available.

> **v1.5 Beta:** This is the first hardware-tested public beta with corrected identity FM-1_638 (legacy) and FM-1_63800105 (extended). Both identities and the entire 638 prefix were checked free on 27 December 2026. The maker confirmed installation from Sloop and stock V15, matching identity numbers, successful return to V15 and working SAVE. No audio or storage changes from 1.4. Other hardware revisions and interrupted-update recovery remain unverified.
>
> BrainVave is an audio instrument, not a medical device or treatment. The celestial and EEG-band presets are sound-design references, not claims about brain activity or therapeutic outcomes.

## Features
- Dry stereo oscillators: carrier 60–600 Hz and stereo difference 0–80 Hz, independent ear levels, musical note hints.
- White, pink and brown noise with classic or ocean-wave LFO shapes; independent physically inspired rainmaker, wind LFO and envelopes.
- 29 automation lanes, 1–64 steps each, independent shapes and step masks, recording one/all lanes, seconds/minutes timebase, up to 60-minute sessions.
- Brain dashboard with stereo phase traces, blue plasma arc and ocean/wind animation; matching note LEDs.
- Celestial and brainwave reference presets, distinct measured/modelled/symbolic labels, 11 weather choices including Manual.
- Felucca's native four tracks and sequencing, 13 selectable engines and 72 ambient factory slots (71 unique browsable sounds); harmony pull toward the beat/carrier references.
- Shared colour palette, animated silent startup and independent transports.

## Quick start
Keep MASTER low, back up your FM-1, and use stereo headphones to hear separated L/R tones. The built-in speaker does not preserve stereo binaural separation. BrainVave boots stopped. Press PLAY/STOP when ready.

| Control | Function on the BrainVave dashboard |
|---|---|
| SELECT | Cycle the eight BrainVave pages |
| K1 / K2 | Carrier / beat difference |
| K3 / K4 | Noise colour / level |
| PRESETS | Celestial or EEG reference |
| ALGORITHM | Weather recipe |
| HOME + GLO | Toggle to/from native Felucca |
| FX | Silence the BrainVave layer |
| SEQ / EDIT | Session and lane editor |
| ARP | Rainmaker |

See the complete [user guide](RESONANCE.md), [ambient preset catalogue](Ambient-bank.csv), and [celestial reference catalogue](celestial-catalog.csv).

> **Switching caution:** Shrub’s installer officially recommends returning to V15/V16 when a third-party firmware is not recognized. Version 1.3 failed direct Shrub detection; 1.4 switched directly to Sloop through the Hub, but its identity collided with SID-1. 1.5 fixes that prefix; the maker confirmed a successful return to stock V15. Keep a verified backup and consult the [Firmware Hub rescue guide](https://thefirmwarehub.com/tools/rescue/) if necessary. Do not force flash writes on an unrecognized device.

## Installation and recovery
Download the [1.5 Beta release](https://github.com/SonicAirPollution/BrainVave-FM-and-Co-Felucca/releases/tag/v1.5-beta).
The beta package is BrainVave-FM-Co-Felucca-1.5.fwsc (FM-1_63800105). It supersedes the 1.3 and 1.4 candidates, whose identities conflicted with other Hub firmwares. Check the SHA-256 in the release assets and back up your current firmware and projects before installing. Use a known compatible FM-1 flasher with a USB data cable and adequate power. Do not interrupt a normal flash. Start from official V15 or the known-compatible firmware path and follow the [Firmware Hub rescue information](https://thefirmwarehub.com/kb/) if a device fails to update. With BrainVave, the original recovery pathway (OCT−/OCT+ held 5 seconds) is retained; if normal startup fails, consult the official recovery procedures. On newer flash revisions the source accepts both known JEDEC IDs for settings, but testing on both hardware revisions remains to be done.

Native Felucca storage formats are retained in the source; BrainVave has its own automation storage. Automation-lane SAVE passed host simulation and the maker reports SAVE working on 1.5 hardware. Full session saving is not implemented. Separate verification of native Felucca projects and power-cycle persistence across all hardware revisions is still needed. Do not rely on saved data in this beta. Cross-firmware projects and saved content are not guaranteed compatible. Keep a separate backup for each firmware.

## Development and credits
[Building](BUILDING.md) • [Verification](docs/verification.md) • [Reproducible build](docs/release-rebuild-verification.md) • [Hardware release gate](docs/hardware-checklist.md) • [Changes](CHANGELOG.md)

Special thanks to Leo Kuroshita / Hügelton Instruments, Charles Vestal and the fm1-base, felucca-bsp and Felucca communities. This independent project is based on [Felucca](https://github.com/hugelton/Felucca) v1.8.6. Source and bundled assets retain their respective licences: [GPL-3.0-only](LICENSE), [upstream licensing](LICENSING.md), [credits](CREDITS.md), [BrainVave notices](BRAINVAVE-NOTICES.md). Not affiliated with or supported by M-VAVE or Felucca's maintainers.
