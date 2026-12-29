// name: Setting_fCombatMagicWardAttackReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2cf0 is the setting "fCombatMagicWardAttackReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2cf0[];

extern "C" void sub_14175e4f0() {
    DestroySetting<GameSettings>(fCombatMagicWardAttackReachMult_Setting);
}
