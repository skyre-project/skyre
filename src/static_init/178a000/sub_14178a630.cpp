// name: Setting_fActionPointsAttackRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b00 is the setting "fActionPointsAttackRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b00[];

extern "C" void sub_14178a630() {
    DestroySetting<GameSettings>(fActionPointsAttackRanged_Setting);
}
