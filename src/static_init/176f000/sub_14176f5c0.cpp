// name: Setting_fDifficultyDefaultValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a95e8 is the setting "fDifficultyDefaultValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95e8[];

extern "C" void sub_14176f5c0() {
    DestroySetting<GameSettings>(fDifficultyDefaultValue_Setting);
}
