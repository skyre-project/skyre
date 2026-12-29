// name: Setting_fBloodSplatterMinOpacity2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d38 is the setting "fBloodSplatterMinOpacity2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d38[];

extern "C" void sub_141762e10() {
    DestroySetting<GameSettings>(fBloodSplatterMinOpacity2_Setting);
}
