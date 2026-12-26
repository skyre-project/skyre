// name: Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e70 is the setting "fMinNormalizedSpeedForSlowdown:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3e70[];

extern "C" void sub_1417b5f10() {
    DestroySetting<IniSettings>(DAT_1420d3e70);
}
