// name: Setting_fBloodSplatterMaxOpacity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d20 is the setting "fBloodSplatterMaxOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d20[];

extern "C" void sub_141762d70() {
    DestroySetting<GameSettings>(fBloodSplatterMaxOpacity_Setting);
}
