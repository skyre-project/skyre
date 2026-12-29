// name: Setting_fEyePitchMinOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0598 is the setting "fEyePitchMinOffsetEmotionAngry")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0598[];

extern "C" void sub_141789760() {
    DestroySetting<GameSettings>(fEyePitchMinOffsetEmotionAngry_Setting);
}
