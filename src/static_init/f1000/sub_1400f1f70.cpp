// name: Setting_fAvoidPreferredTriangleMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d40e8 is the setting "fAvoidPreferredTriangleMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d40e8[];
extern "C" void dtor_1417b6420();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1f70() throw(...) {
    AddSetting<IniSettings>(fAvoidPreferredTriangleMultiplier_Pathfinding_Setting);
    crt_atexit(dtor_1417b6420);
}
