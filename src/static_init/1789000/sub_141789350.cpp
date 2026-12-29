// name: Setting_fEyeHeadingMaxOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b04f0 is the setting "fEyeHeadingMaxOffsetEmotionHappy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b04f0[];

extern "C" void sub_141789350() {
    DestroySetting<GameSettings>(fEyeHeadingMaxOffsetEmotionHappy_Setting);
}
