// name: Setting_fAutomaticWeaponBurstFireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7140 is the setting "fAutomaticWeaponBurstFireTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7140[];

extern "C" void sub_1417626e0() {
    DestroySetting<GameSettings>(DAT_1420a7140);
}
