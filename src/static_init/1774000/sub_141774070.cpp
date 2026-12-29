// name: Setting_fSplashSoundHeavy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9450 is the setting "fSplashSoundHeavy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9450[];

extern "C" void sub_141774070() {
    DestroySetting<GameSettings>(fSplashSoundHeavy_Setting);
}
