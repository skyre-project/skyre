// name: Setting_fEyeHeadingMinOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0688 is the setting "fEyeHeadingMinOffsetEmotionNeutral")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0688[];

extern "C" void sub_141789530() {
    DestroySetting<GameSettings>(fEyeHeadingMinOffsetEmotionNeutral_Setting);
}
