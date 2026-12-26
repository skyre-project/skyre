// name: Setting_fEyeHeadingMinOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0508 is the setting "fEyeHeadingMinOffsetEmotionHappy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0508[];

extern "C" void sub_1417894e0() {
    DestroySetting<GameSettings>(DAT_1420b0508);
}
