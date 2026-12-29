// name: Setting_fEyeHeadingMaxOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0550 is the setting "fEyeHeadingMaxOffsetEmotionSad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0550[];

extern "C" void sub_1417893f0() {
    DestroySetting<GameSettings>(fEyeHeadingMaxOffsetEmotionSad_Setting);
}
