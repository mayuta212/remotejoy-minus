# EXP04 – PSP POPS loading test

Pico 2 W firmware is unchanged from EXP03. On a PSP-3000 with ARK-5, the original plugin was reported to work when registered for POPS alone, but not reliably when enabled for all contexts.

The upstream Makefile enables `RJM_REBOOT_LOAD_POPS` by default. This branch disables that option by default so ARK-5 alone manages loading the plugin. The possible duplicate-load interaction is a hypothesis, not a confirmed cause.

## Build
Use an existing PSPSDK installation with the SystemControl kernel library. Clean between configurations:
```sh
make clean
make RJM_REBOOT_LOAD_POPS=0 RJM_ENABLE_POPS_2P=1 RJM_ENABLE_POPS_AIM=1
```
This preserves optional POPS features; the exact flags of the upstream release PRX are not documented. For a minimal 1P comparison, clean and build with both optional features set to 0. For logs, clean and add `RJM_ENABLE_LOG=1` (diagnostic only; logging may affect timing).

## Test
Back up the original PRX, replace it with the test PRX under the same filename, and register it once for all contexts in ARK-5. Remove duplicate entries, restart the PSP completely, and test XMB, a PSP game, then a PS1 game started from XMB. Test repeat launches and return to XMB. Do not enable RemoteJoyLite at the same time. If it fails, test POPS-only registration and collect `ms0:/rjm_standalone.log` from the diagnostic build.

Hardware results pending. No change to the original EXP03 release. See LICENSE and THIRD_PARTY_NOTICES.md.
