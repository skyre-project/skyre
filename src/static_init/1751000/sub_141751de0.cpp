// name: Setting_fDefaultAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e90 is the setting "fDefaultAngleTolerance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0e90[];

extern "C" void sub_141751de0() {
    DestroySetting<GameSettings>(DAT_1420a0e90);
}
