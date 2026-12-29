// name: Setting_fCombatAcquireWeaponMeleeScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4058 is the setting "fCombatAcquireWeaponMeleeScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4058[];

extern "C" void sub_1417582d0() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponMeleeScoreMult_Setting);
}
