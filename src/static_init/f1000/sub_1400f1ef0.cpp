// name: Setting_fAvoidPreferredTriangleCrossingMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4100 is the setting "fAvoidPreferredTriangleCrossingMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4100[];
extern "C" void dtor_1417b63d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1ef0() throw(...) {
    AddSetting<IniSettings>(fAvoidPreferredTriangleCrossingMultiplier_Pathfinding_Setting);
    crt_atexit(dtor_1417b63d0);
}
