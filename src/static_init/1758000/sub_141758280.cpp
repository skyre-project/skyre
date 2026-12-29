// name: Setting_fCombatAcquireWeaponFindAmmoDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4010 is the setting "fCombatAcquireWeaponFindAmmoDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4010[];

extern "C" void sub_141758280() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponFindAmmoDistance_Setting);
}
