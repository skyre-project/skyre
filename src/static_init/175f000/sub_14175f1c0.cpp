// name: Setting_fCombatPerchAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2900 is the setting "fCombatPerchAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2900[];

extern "C" void sub_14175f1c0() {
    DestroySetting<GameSettings>(DAT_1420a2900);
}
