// name: Setting_fSplashSoundVelocityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94b0 is the setting "fSplashSoundVelocityMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a94b0[];

extern "C" void sub_141774200() {
    DestroySetting<GameSettings>(DAT_1420a94b0);
}
