// name: Setting_fAutomaticWeaponBurstCooldownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7158 is the setting "fAutomaticWeaponBurstCooldownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7158[];

extern "C" void sub_141762690() {
    DestroySetting<GameSettings>(fAutomaticWeaponBurstCooldownTime_Setting);
}
