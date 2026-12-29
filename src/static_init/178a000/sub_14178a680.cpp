// name: Setting_fActionPointsAttackTwoHandMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ad0 is the setting "fActionPointsAttackTwoHandMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ad0[];

extern "C" void sub_14178a680() {
    DestroySetting<GameSettings>(fActionPointsAttackTwoHandMelee_Setting);
}
