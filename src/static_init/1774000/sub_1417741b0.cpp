// name: Setting_fSplashSoundTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9498 is the setting "fSplashSoundTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9498[];

extern "C" void sub_1417741b0() {
    DestroySetting<GameSettings>(DAT_1420a9498);
}
