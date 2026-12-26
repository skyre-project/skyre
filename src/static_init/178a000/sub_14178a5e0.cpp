// name: Setting_fActionPointsAttackOneHandMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ab8 is the setting "fActionPointsAttackOneHandMelee")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ab8[];

extern "C" void sub_14178a5e0() {
    DestroySetting<GameSettings>(DAT_1420b0ab8);
}
