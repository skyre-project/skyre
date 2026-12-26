// name: Setting_fEyePitchMaxOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05e0 is the setting "fEyePitchMaxOffsetEmotionFear")
#include "types/SettingInit.h"
extern "C" char DAT_1420b05e0[];

extern "C" void sub_141789620() {
    DestroySetting<GameSettings>(DAT_1420b05e0);
}
