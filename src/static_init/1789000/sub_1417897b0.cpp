// name: Setting_fEyePitchMinOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05f8 is the setting "fEyePitchMinOffsetEmotionFear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b05f8[];

extern "C" void sub_1417897b0() {
    DestroySetting<GameSettings>(fEyePitchMinOffsetEmotionFear_Setting);
}
