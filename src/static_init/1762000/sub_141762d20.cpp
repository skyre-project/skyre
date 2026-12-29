// name: Setting_fBloodSplatterMaxOpacity2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d50 is the setting "fBloodSplatterMaxOpacity2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d50[];

extern "C" void sub_141762d20() {
    DestroySetting<GameSettings>(fBloodSplatterMaxOpacity2_Setting);
}
