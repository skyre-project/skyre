// name: Setting_fObstacleManagerMinHeight_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3268 is the setting "fObstacleManagerMinHeight:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3268[];
extern "C" void dtor_14178db70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400884d0() throw(...) {
    AddSetting<IniSettings>(fObstacleManagerMinHeight_Pathfinding_Setting);
    atexit(dtor_14178db70);
}
