// name: Setting_fSplashScale1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94f8 is the setting "fSplashScale1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a94f8[];

extern "C" void sub_141773f80() {
    DestroySetting<GameSettings>(fSplashScale1_Setting);
}
