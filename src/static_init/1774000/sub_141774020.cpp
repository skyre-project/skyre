// name: Setting_fSplashScale3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9528 is the setting "fSplashScale3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9528[];

extern "C" void sub_141774020() {
    DestroySetting<GameSettings>(fSplashScale3_Setting);
}
