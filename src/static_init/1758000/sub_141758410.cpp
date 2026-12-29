// name: Setting_fCombatAcquireWeaponRangedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f08 is the setting "fCombatAcquireWeaponRangedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3f08[];

extern "C" void sub_141758410() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponRangedDistanceMin_Setting);
}
