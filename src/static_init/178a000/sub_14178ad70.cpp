// name: Setting_iDifficultyLevelMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0e80 is the setting "iDifficultyLevelMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0e80[];

extern "C" void sub_14178ad70() {
    DestroySetting<GameSettings>(iDifficultyLevelMax_Setting);
}
