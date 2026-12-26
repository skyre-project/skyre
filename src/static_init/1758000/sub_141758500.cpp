// name: Setting_fCombatAcquireWeaponScoreRatioMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40d0 is the setting "fCombatAcquireWeaponScoreRatioMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a40d0[];

extern "C" void sub_141758500() {
    DestroySetting<GameSettings>(DAT_1420a40d0);
}
