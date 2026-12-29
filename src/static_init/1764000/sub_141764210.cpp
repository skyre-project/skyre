// name: Setting_fCombatFindBetterWeaponTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4668 is the setting "fCombatFindBetterWeaponTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4668[];

extern "C" void sub_141764210() {
    DestroySetting<GameSettings>(fCombatFindBetterWeaponTime_Setting);
}
