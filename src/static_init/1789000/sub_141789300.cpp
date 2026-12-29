// name: Setting_fEyeHeadingMaxOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0610 is the setting "fEyeHeadingMaxOffsetEmotionFear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0610[];

extern "C" void sub_141789300() {
    DestroySetting<GameSettings>(fEyeHeadingMaxOffsetEmotionFear_Setting);
}
