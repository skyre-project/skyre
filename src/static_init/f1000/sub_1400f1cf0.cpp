// name: Setting_bDisableUnloadedPaths_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4030 is the setting "bDisableUnloadedPaths:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4030[];
extern "C" void dtor_1417b6280();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f1cf0() throw(...) {
    AddSetting<IniSettings>(bDisableUnloadedPaths_Pathfinding_Setting);
    crt_atexit(dtor_1417b6280);
}
