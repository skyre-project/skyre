// name: Setting_fEyeHeadingMinOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05c8 is the setting "fEyeHeadingMinOffsetEmotionAngry")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b05c8[];

extern "C" void sub_141789440() {
    DestroySetting<GameSettings>(fEyeHeadingMinOffsetEmotionAngry_Setting);
}
