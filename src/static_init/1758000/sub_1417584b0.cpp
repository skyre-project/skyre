// name: Setting_fCombatAcquireWeaponScoreCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ff8 is the setting "fCombatAcquireWeaponScoreCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ff8[];

extern "C" void sub_1417584b0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponScoreCostMult_Setting);
}
