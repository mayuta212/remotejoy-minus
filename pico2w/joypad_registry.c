#include "bt/bthid/bthid.h"
#include "bt/bthid/bthid_registry.h"
#include "bt/bthid/devices/generic/bthid_gamepad.h"
#include "bt/bthid/devices/vendors/sony/ds3_bt.h"
#include "bt/bthid/devices/vendors/sony/ds4_bt.h"
#include "bt/bthid/devices/vendors/sony/ds5_bt.h"
#include "bt/bthid/devices/vendors/nintendo/switch_pro_bt.h"
#include "bt/bthid/devices/vendors/nintendo/switch2_ble.h"
#include "bt/bthid/devices/vendors/google/stadia_bt.h"
#include "bt/bthid/devices/vendors/valve/steam_controller_ble.h"
#include "bt/bthid/devices/vendors/valve/steam_controller_2_ble.h"
#include "bt/bthid/devices/vendors/ipega/ipega_bt.h"
#include "bt/bthid/devices/generic/sinput_ble.h"

/* Vendor-specific matches first; descriptor-driven generic fallback last. */
void bthid_registry_init(void)
{
    bthid_init();
    ds3_bt_register();
    ds4_bt_register();
    ds5_bt_register();
    switch_pro_bt_register();
    switch2_ble_register();
    stadia_bt_register();
    steam_controller_ble_register();
    steam_controller_2_ble_register();
    ipega_bt_register();
    sinput_ble_register();
    bthid_gamepad_register();
}
