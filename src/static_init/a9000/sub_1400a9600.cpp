// name: Setting_fWarpPathOffset_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8228 is the setting "fWarpPathOffset:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fWarpPathOffset_Pathfinding[];
extern "C" void dtor_14179e090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a9600() throw(...) {
    AddSetting<IniSettings>(Setting_fWarpPathOffset_Pathfinding);
    atexit(dtor_14179e090);
}
