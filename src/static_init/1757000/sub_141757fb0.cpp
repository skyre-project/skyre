// name: Setting_fCombatAcquireWeaponAmmoMinimumScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4088 is the setting "fCombatAcquireWeaponAmmoMinimumScoreMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4088[];

extern "C" void sub_141757fb0() {
    DestroySetting<GameSettings>(DAT_1420a4088);
}
