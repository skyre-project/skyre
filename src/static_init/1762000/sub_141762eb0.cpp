// name: Setting_fBloodSplatterMinSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cd8 is the setting "fBloodSplatterMinSize")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6cd8[];

extern "C" void sub_141762eb0() {
    DestroySetting<GameSettings>(DAT_1420a6cd8);
}
