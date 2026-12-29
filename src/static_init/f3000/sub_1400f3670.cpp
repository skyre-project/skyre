// name: Setting_fAvoidNodeCost_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d45c0 is the setting "fAvoidNodeCost:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d45c0[];
extern "C" void dtor_1417b6e60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3670() throw(...) {
    AddSetting<IniSettings>(fAvoidNodeCost_Pathfinding_Setting);
    crt_atexit(dtor_1417b6e60);
}
