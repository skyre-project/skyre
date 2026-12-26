// name: Setting_fIdleMarkerAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e60 is the setting "fIdleMarkerAngleTolerance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0e60[];

extern "C" void sub_1417536e0() {
    DestroySetting<GameSettings>(DAT_1420a0e60);
}
