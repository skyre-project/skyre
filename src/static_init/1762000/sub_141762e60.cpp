// name: Setting_fBloodSplatterMinOpacity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d08 is the setting "fBloodSplatterMinOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6d08[];

extern "C" void sub_141762e60() {
    DestroySetting<GameSettings>(fBloodSplatterMinOpacity_Setting);
}
