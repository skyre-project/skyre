// name: Setting_fObstacleUpdateDeltaWhenMoving_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3220 is the setting "fObstacleUpdateDeltaWhenMoving:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3220[];
extern "C" void dtor_14178dc10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400885d0() throw(...) {
    AddSetting<IniSettings>(fObstacleUpdateDeltaWhenMoving_Pathfinding_Setting);
    atexit(dtor_14178dc10);
}
