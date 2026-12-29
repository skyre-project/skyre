// name: Setting_iPathRequestsAllowedPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0ea8 is the setting "iPathRequestsAllowedPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ea8[];
extern "C" void dtor_14178aea0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400819d0() throw(...) {
    AddSetting<IniSettings>(iPathRequestsAllowedPerFrame_Pathfinding_Setting);
    crt_atexit(dtor_14178aea0);
}
