// name: Setting_fSplashSoundOutMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94c8 is the setting "fSplashSoundOutMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a94c8[];

extern "C" void sub_141774160() {
    DestroySetting<GameSettings>(DAT_1420a94c8);
}
