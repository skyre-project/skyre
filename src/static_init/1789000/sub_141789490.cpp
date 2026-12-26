// name: Setting_fEyeHeadingMinOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0628 is the setting "fEyeHeadingMinOffsetEmotionFear")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0628[];

extern "C" void sub_141789490() {
    DestroySetting<GameSettings>(DAT_1420b0628);
}
