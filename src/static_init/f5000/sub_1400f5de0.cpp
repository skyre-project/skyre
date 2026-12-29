// name: Setting_fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4d60 is the setting "fMaxHeightFromNavmeshToObstacleBoxBottom:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4d60[];
extern "C" void dtor_1417b7c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5de0() throw(...) {
    AddSetting<IniSettings>(fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding_Setting);
    atexit(dtor_1417b7c50);
}
