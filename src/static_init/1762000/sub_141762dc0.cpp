// name: Setting_fBloodSplatterMaxSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cf0 is the setting "fBloodSplatterMaxSize")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6cf0[];

extern "C" void sub_141762dc0() {
    DestroySetting<GameSettings>(DAT_1420a6cf0);
}
