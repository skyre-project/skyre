// name: Setting_fEyePitchMinOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04d8 is the setting "fEyePitchMinOffsetEmotionHappy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b04d8[];

extern "C" void sub_141789800() {
    DestroySetting<GameSettings>(fEyePitchMinOffsetEmotionHappy_Setting);
}
