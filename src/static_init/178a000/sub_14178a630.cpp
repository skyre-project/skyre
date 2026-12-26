// name: Setting_fActionPointsAttackRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b00 is the setting "fActionPointsAttackRanged")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0b00[];

extern "C" void sub_14178a630() {
    DestroySetting<GameSettings>(DAT_1420b0b00);
}
