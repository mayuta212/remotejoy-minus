# EXP04 – ARK-5 POPS compatibility fix

The Pico 2 W firmware remains EXP03. The PSP plugin now disables its own POPS reboot-load reservation by default and lets the CFW manage plugin loading.

## Hardware verification

PSP-3000 / ARK-5, Flydigi VADER 5 Pro, EXP03 Pico firmware: user reported successful operation with the EXP04 full PRX in XMB, PSP games and PS1 games (POPS), with the plugin enabled for all contexts. Other CFWs and optional 2P/GunCon functionality have not been hardware-verified. A duplicate-load interaction is a possible explanation, not a proven root cause.

## Stable build

Use an existing PSPSDK installation with SystemControl kernel library. To reproduce the tested full build configuration:

```sh
make clean
make RJM_REBOOT_LOAD_POPS=0 RJM_ENABLE_POPS_2P=1 RJM_ENABLE_POPS_AIM=1
```

Output: `remotejoy-minus.prx`. Logging is off for normal operation. The upstream behavior can be restored with `RJM_REBOOT_LOAD_POPS=1`; clean before changing flags.

## Installation

Back up the original PRX, replace it with the full PRX under the original filename, and register once in ARK-5:

```text
always, ms0:/seplugins/remotejoy-minus.prx, on
```

Remove duplicate entries and restart the PSP completely. Disable RemoteJoyLite and other conflicting RemoteJoy plugins. There is no need to reflash the Pico or erase Bluetooth pairing data.

For diagnostics, clean and build with the same flags plus `RJM_ENABLE_LOG=1`; the log is `ms0:/rjm_standalone.log`. Logging may change timing.

See [EXP03.md](EXP03.md), [LICENSE](LICENSE) and [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).
