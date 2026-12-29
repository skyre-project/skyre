// name: Setting_fBloodSplatterFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cc0 is the setting "fBloodSplatterFadeStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6cc0[];

extern "C" void sub_141762be0() {
    DestroySetting<GameSettings>(fBloodSplatterFadeStart_Setting);
}
