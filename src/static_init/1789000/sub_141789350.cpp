// name: Setting_fEyeHeadingMaxOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04f0 is the setting "fEyeHeadingMaxOffsetEmotionHappy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b04f0[];

extern "C" void sub_141789350() {
    DestroySetting<GameSettings>(DAT_1420b04f0);
}
