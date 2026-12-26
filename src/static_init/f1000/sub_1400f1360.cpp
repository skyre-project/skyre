// name: Setting_fHeadingToPathTangentMaxAngle_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3ea0 is the setting "fHeadingToPathTangentMaxAngle:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fHeadingToPathTangentMaxAngle_Pathfinding[];
extern "C" void dtor_1417b5dd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1360() throw(...) {
    AddSetting<IniSettings>(Setting_fHeadingToPathTangentMaxAngle_Pathfinding);
    atexit(dtor_1417b5dd0);
}
