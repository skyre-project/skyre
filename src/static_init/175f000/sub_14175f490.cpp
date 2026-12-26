// name: Setting_fCombatRangedAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b08 is the setting "fCombatRangedAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1b08[];

extern "C" void sub_14175f490() {
    DestroySetting<GameSettings>(DAT_1420a1b08);
}
