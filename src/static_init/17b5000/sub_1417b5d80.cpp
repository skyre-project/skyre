// name: Setting_fAvoidanceDistanceRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3f18 is the setting "fAvoidanceDistanceRadiusMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3f18[];

extern "C" void sub_1417b5d80() {
    DestroySetting<IniSettings>(DAT_1420d3f18);
}
