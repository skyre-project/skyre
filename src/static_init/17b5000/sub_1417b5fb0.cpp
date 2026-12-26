// name: Setting_fRotateTowardsPathThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e58 is the setting "fRotateTowardsPathThreshold:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fRotateTowardsPathThreshold_Pathfinding[];

extern "C" void sub_1417b5fb0() {
    DestroySetting<IniSettings>(Setting_fRotateTowardsPathThreshold_Pathfinding);
}
