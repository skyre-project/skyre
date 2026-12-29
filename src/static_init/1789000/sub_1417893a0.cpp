// name: Setting_fEyeHeadingMaxOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0670 is the setting "fEyeHeadingMaxOffsetEmotionNeutral")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0670[];

extern "C" void sub_1417893a0() {
    DestroySetting<GameSettings>(fEyeHeadingMaxOffsetEmotionNeutral_Setting);
}
