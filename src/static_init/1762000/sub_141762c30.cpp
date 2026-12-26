// name: Setting_fBloodSplatterFlareMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6db0 is the setting "fBloodSplatterFlareMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6db0[];

extern "C" void sub_141762c30() {
    DestroySetting<GameSettings>(DAT_1420a6db0);
}
