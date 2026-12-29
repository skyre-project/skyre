// name: Setting_fProjectileInventoryGrenadeTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6540 is the setting "fProjectileInventoryGrenadeTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6540[];

extern "C" void sub_1417690d0() {
    DestroySetting<GameSettings>(fProjectileInventoryGrenadeTimer_Setting);
}
