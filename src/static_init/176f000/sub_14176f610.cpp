// name: Setting_fDifficultyMaxValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a95d0 is the setting "fDifficultyMaxValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95d0[];

extern "C" void sub_14176f610() {
    DestroySetting<GameSettings>(fDifficultyMaxValue_Setting);
}
