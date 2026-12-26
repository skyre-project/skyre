// name: Setting_fEyePitchMaxOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0520 is the setting "fEyePitchMaxOffsetEmotionSad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0520[];

extern "C" void sub_141789710() {
    DestroySetting<GameSettings>(DAT_1420b0520);
}
