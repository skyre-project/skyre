// name: Setting_fEyePitchMaxOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04c0 is the setting "fEyePitchMaxOffsetEmotionHappy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b04c0[];

extern "C" void sub_141789670() {
    DestroySetting<GameSettings>(fEyePitchMaxOffsetEmotionHappy_Setting);
}
