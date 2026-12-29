// name: Setting_fEyeHeadingMaxOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05b0 is the setting "fEyeHeadingMaxOffsetEmotionAngry")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b05b0[];

extern "C" void sub_1417892b0() {
    DestroySetting<GameSettings>(fEyeHeadingMaxOffsetEmotionAngry_Setting);
}
