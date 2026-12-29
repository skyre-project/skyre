// name: Setting_fCombatAcquireWeaponMinimumTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40a0 is the setting "fCombatAcquireWeaponMinimumTargetDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a40a0[];

extern "C" void sub_141758370() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponMinimumTargetDistance_Setting);
}
