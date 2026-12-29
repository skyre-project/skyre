// name: Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4d78 is the setting "fMaxHeightFromObstacleBoxToToNavmesh:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4d78[];
extern "C" void Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5e60() throw(...) {
    AddSetting<IniSettings>(fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_Setting);
    crt_atexit(Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_AtExit);
}
