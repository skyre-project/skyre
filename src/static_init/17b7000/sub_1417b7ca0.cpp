// name: Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4d78 is the setting "fMaxHeightFromObstacleBoxToToNavmesh:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4d78[];

extern "C" void sub_1417b7ca0() {
    DestroySetting<IniSettings>(DAT_1420d4d78);
}
