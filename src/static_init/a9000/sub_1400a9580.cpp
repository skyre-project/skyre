// name: Setting_fWarpMaxTime_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8240 is the setting "fWarpMaxTime:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fWarpMaxTime_Pathfinding[];
extern "C" void dtor_14179e040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a9580() throw(...) {
    AddSetting<IniSettings>(Setting_fWarpMaxTime_Pathfinding);
    atexit(dtor_14179e040);
}
