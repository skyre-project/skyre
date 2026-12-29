// name: Setting_fSplashSoundVelocityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94b0 is the setting "fSplashSoundVelocityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a94b0[];

extern "C" void sub_141774200() {
    DestroySetting<GameSettings>(fSplashSoundVelocityMult_Setting);
}
