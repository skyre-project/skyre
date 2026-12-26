// name: Setting_fDifficultyMinValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a95b8 is the setting "fDifficultyMinValue")
#include "types/SettingInit.h"
extern "C" char DAT_1420a95b8[];

extern "C" void sub_14176f660() {
    DestroySetting<GameSettings>(DAT_1420a95b8);
}
