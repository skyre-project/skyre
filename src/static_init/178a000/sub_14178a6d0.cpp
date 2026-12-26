// name: Setting_fActionPointsAttackUnarmed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0aa0 is the setting "fActionPointsAttackUnarmed")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0aa0[];

extern "C" void sub_14178a6d0() {
    DestroySetting<GameSettings>(DAT_1420b0aa0);
}
