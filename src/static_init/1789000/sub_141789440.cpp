// name: Setting_fEyeHeadingMinOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05c8 is the setting "fEyeHeadingMinOffsetEmotionAngry")
#include "types/SettingInit.h"
extern "C" char DAT_1420b05c8[];

extern "C" void sub_141789440() {
    DestroySetting<GameSettings>(DAT_1420b05c8);
}
