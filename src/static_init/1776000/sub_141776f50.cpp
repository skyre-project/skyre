// name: Setting_sSplashParticles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94e0 is the setting "sSplashParticles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a94e0[];

extern "C" void sub_141776f50() {
    DestroySetting<GameSettings>(sSplashParticles_Setting);
}
