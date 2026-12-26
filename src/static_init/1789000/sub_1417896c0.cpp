// name: Setting_fEyePitchMaxOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0640 is the setting "fEyePitchMaxOffsetEmotionNeutral")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0640[];

extern "C" void sub_1417896c0() {
    DestroySetting<GameSettings>(DAT_1420b0640);
}
