// name: Setting_fEyePitchMaxOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0520 is the setting "fEyePitchMaxOffsetEmotionSad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0520[];

extern "C" void sub_141789710() {
    DestroySetting<GameSettings>(fEyePitchMaxOffsetEmotionSad_Setting);
}
