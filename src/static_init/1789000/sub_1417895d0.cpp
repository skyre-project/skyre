// name: Setting_fEyePitchMaxOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0580 is the setting "fEyePitchMaxOffsetEmotionAngry")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0580[];

extern "C" void sub_1417895d0() {
    DestroySetting<GameSettings>(fEyePitchMaxOffsetEmotionAngry_Setting);
}
