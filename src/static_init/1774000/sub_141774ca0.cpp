// name: Setting_fXPLevelUpMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8cd0 is the setting "fXPLevelUpMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8cd0[];

extern "C" void sub_141774ca0() {
    DestroySetting<GameSettings>(DAT_1420a8cd0);
}
