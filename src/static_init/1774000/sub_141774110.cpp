// name: Setting_fSplashSoundMedium_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9468 is the setting "fSplashSoundMedium")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9468[];

extern "C" void sub_141774110() {
    DestroySetting<GameSettings>(fSplashSoundMedium_Setting);
}
