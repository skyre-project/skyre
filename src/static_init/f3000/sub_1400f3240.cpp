// name: Setting_fDefaultAvoidNodeCost_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4480 is the setting "fDefaultAvoidNodeCost:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4480[];
extern "C" void dtor_1417b6c40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3240() throw(...) {
    AddSetting<IniSettings>(fDefaultAvoidNodeCost_Pathfinding_Setting);
    crt_atexit(dtor_1417b6c40);
}
