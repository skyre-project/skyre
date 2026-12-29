// name: Setting_iMaxHavokRequestsPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4060 is the setting "iMaxHavokRequestsPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4060[];
extern "C" void dtor_1417b6320();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f1de0() throw(...) {
    AddSetting<IniSettings>(iMaxHavokRequestsPerFrame_Pathfinding_Setting);
    crt_atexit(dtor_1417b6320);
}
