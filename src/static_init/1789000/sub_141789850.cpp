// name: Setting_fEyePitchMinOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0658 is the setting "fEyePitchMinOffsetEmotionNeutral")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0658[];

extern "C" void sub_141789850() {
    DestroySetting<GameSettings>(DAT_1420b0658);
}
