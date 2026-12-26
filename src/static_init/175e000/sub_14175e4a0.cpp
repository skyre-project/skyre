// name: Setting_fCombatMagicWardAttackRangeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2cd8 is the setting "fCombatMagicWardAttackRangeDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2cd8[];

extern "C" void sub_14175e4a0() {
    DestroySetting<GameSettings>(DAT_1420a2cd8);
}
