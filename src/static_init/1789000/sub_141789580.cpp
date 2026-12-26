// name: Setting_fEyeHeadingMinOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0568 is the setting "fEyeHeadingMinOffsetEmotionSad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0568[];

extern "C" void sub_141789580() {
    DestroySetting<GameSettings>(DAT_1420b0568);
}
