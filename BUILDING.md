# Building BrainVave FM & Co. 1.5
Independent fork of [Felucca 1.8.6](https://github.com/hugelton/Felucca). Both modified Felucca-BSP and Felucca-Engines sources are vendored, not submodules. Their licences remain in place. Do not replace them with a fresh upstream checkout.

On Linux x86-64 install the JieLi toolchain and AC79 SDK described in [the original build instructions](docs/Felucca-upstream-BUILDING.md). Use SDK tag AC79NN_SDK_V1.2.1_2023-12-13. On other platforms use the original Docker workflow as appropriate.
Set JIELI_TOOLCHAIN and AC79_SDK to their installed directories, then:

    sh build-release.sh

The wrapper enforces single-core compilation (FELUCCA_CPU2=0), retains package identity FM-1_63800105, uses the eight exact generated headers from the tested beta build and checks the result against the tested beta SHA-256. It produces build/BrainVave-FM-1.5.fwsc only if the hash matches. The local native beta was built in Linux under QEMU; the clean GitHub runner has not yet been verified. A mismatch is a release blocker, not permission to change the hash.

The upstream build.sh --release option uses Felucca's version-derived identity numbering; do NOT use it for this fork. To regenerate assets for development, install Pillow and fontTools and use FELUCCA_CPU2=0 sh build.sh (no --release).
Source, assets, generated headers and the build and loader scripts are all included. The three packaging resources from JieLi's AC79 SDK are read from the separate SDK checkout; see LICENSING.md.

See [release verification](docs/verification.md) and [physical release checklist](docs/hardware-checklist.md). Host/native simulation and on-device testing are distinct. The browser demo and editor source are retained as upstream material, not advertised as a tested BrainVave web app.

## Attestation
The optional [Hub build workflow template](docs/release-workflow.yml.example) must be reviewed and enabled only when the exact candidate has completed physical testing. It uses the official shared build and signs a source-built file, not a manually attached binary. Its guard prevents a different hash from being promoted. The 1.5 beta publishes the exact hardware-tested local package; GitHub attestation remains optional and unverified.
