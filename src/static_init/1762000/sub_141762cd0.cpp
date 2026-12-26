// name: Setting_fBloodSplatterFlareSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d98 is the setting "fBloodSplatterFlareSize")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6d98[];

extern "C" void sub_141762cd0() {
    DestroySetting<GameSettings>(DAT_1420a6d98);
}
