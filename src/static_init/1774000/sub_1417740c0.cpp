// name: Setting_fSplashSoundLight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9480 is the setting "fSplashSoundLight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9480[];

extern "C" void sub_1417740c0() {
    DestroySetting<GameSettings>(fSplashSoundLight_Setting);
}
