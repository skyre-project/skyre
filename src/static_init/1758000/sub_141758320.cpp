// name: Setting_fCombatAcquireWeaponMinimumScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4070 is the setting "fCombatAcquireWeaponMinimumScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4070[];

extern "C" void sub_141758320() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponMinimumScoreMult_Setting);
}
