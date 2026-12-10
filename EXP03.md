# EXP03 – Extended Controller Support

- Expanded Bluetooth controller compatibility.
- Reduced analog stick update interval from 10 ms to 2 ms.
- Fixed exact analog neutral return and reduced LED PWM brightness.

## Added controller drivers

- Nintendo Switch Pro Controller
- Nintendo Switch 2 Pro Controller
- Nintendo Joy-Con 2
- Nintendo GameCube Controller (NSO)
- Google Stadia Controller
- Steam Controller (BLE)
- Steam Controller 2 (BLE)
- iPega PG-9021
- SInput BLE controllers

Tested: Flydigi VADER 5 Pro (BT / NS modes, Pico 2 WH and PSP). Other controllers are not hardware-tested. The 2 ms interval is an internal polling target, not measured end-to-end latency.

## Build and provenance

Based on [remotejoy-minus v1.7.0](https://github.com/SourceK78/remotejoy-minus/tree/v1.7.0) (564edefd3eed36d7e25de3595c9df5ad18584477), with joypad-os pinned to 667c38dd43e4081ae63f0cfada01362bb135df2b. Pico SDK 2.2.0. See [Pico 2 W build and setup](pico2w/README.md).

The original PSP PRX is unchanged. See [LICENSE](LICENSE) and [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md) for redistribution requirements.

Tested UF2 SHA-256: `89ba988f2c510e0f3d1df08508e8779395d07b7a608982522c78b5c9a0972c61`.
