// name: Setting_fArrowMinSpeedForTrails_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7488 is the setting "fArrowMinSpeedForTrails")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7488[];

extern "C" void sub_141762320() {
    DestroySetting<GameSettings>(DAT_1420a7488);
}
