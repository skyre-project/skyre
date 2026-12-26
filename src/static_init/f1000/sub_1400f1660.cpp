// name: Setting_fRotateTowardsPathThreshold_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3e58 is the setting "fRotateTowardsPathThreshold:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fRotateTowardsPathThreshold_Pathfinding[];
extern "C" void dtor_1417b5fb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1660() throw(...) {
    AddSetting<IniSettings>(Setting_fRotateTowardsPathThreshold_Pathfinding);
    atexit(dtor_1417b5fb0);
}
