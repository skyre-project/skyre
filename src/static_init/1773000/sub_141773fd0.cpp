// name: Setting_fSplashScale2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9510 is the setting "fSplashScale2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9510[];

extern "C" void sub_141773fd0() {
    DestroySetting<GameSettings>(fSplashScale2_Setting);
}
