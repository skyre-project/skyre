// name: Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e70 is the setting "fMinNormalizedSpeedForSlowdown:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3e70[];

extern "C" void sub_1417b5f10() {
    DestroySetting<IniSettings>(fMinNormalizedSpeedForSlowdown_Pathfinding_Setting);
}
