// name: Setting_uiSmallNavmeshInfoPathSC_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d42b8 is the setting "uiSmallNavmeshInfoPathSC:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d42b8[];
extern "C" void dtor_1417b6930();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f27e0() throw(...) {
    AddSetting<IniSettings>(uiSmallNavmeshInfoPathSC_Pathfinding_Setting);
    crt_atexit(dtor_1417b6930);
}
