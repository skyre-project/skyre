// name: Setting_fMaxTimeSizeAvoidNode_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4518 is the setting "fMaxTimeSizeAvoidNode:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4518[];
extern "C" void dtor_1417b7040();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3970() throw(...) {
    AddSetting<IniSettings>(fMaxTimeSizeAvoidNode_Pathfinding_Setting);
    crt_atexit(dtor_1417b7040);
}
