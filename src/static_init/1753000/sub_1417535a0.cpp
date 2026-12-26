// name: Setting_fHeadingMarkerAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e48 is the setting "fHeadingMarkerAngleTolerance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0e48[];

extern "C" void sub_1417535a0() {
    DestroySetting<GameSettings>(DAT_1420a0e48);
}
