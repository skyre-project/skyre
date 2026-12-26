// name: Setting_fProjectileInventoryGrenadeFreakoutTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6558 is the setting "fProjectileInventoryGrenadeFreakoutTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6558[];

extern "C" void sub_141769080() {
    DestroySetting<GameSettings>(DAT_1420a6558);
}
