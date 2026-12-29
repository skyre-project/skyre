// name: Setting_fAIDodgeVerticalRangedAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44b8 is the setting "fAIDodgeVerticalRangedAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a44b8[];

extern "C" void sub_141761650() {
    DestroySetting<GameSettings>(fAIDodgeVerticalRangedAttackMult_Setting);
}
