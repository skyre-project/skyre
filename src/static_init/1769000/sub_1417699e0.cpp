// name: Setting_fStaggerBlockMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60d8 is the setting "fStaggerBlockMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a60d8[];

extern "C" void sub_1417699e0() {
    DestroySetting<GameSettings>(DAT_1420a60d8);
}
