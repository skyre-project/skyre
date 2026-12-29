// name: Setting_fCombatAcquireWeaponRangedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f20 is the setting "fCombatAcquireWeaponRangedDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3f20[];

extern "C" void sub_1417583c0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponRangedDistanceMax_Setting);
}
