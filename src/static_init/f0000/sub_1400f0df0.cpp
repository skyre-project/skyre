// name: Setting_bWarnIfHighLevelSearchFails_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3da8 is the setting "bWarnIfHighLevelSearchFails:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3da8[];
extern "C" void dtor_1417b5c50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0df0() throw(...) {
    AddSetting<IniSettings>(bWarnIfHighLevelSearchFails_Pathfinding_Setting);
    crt_atexit(dtor_1417b5c50);
}
