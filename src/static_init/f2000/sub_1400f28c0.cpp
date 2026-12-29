// name: Setting_iMaxObstacleBuildPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4318 is the setting "iMaxObstacleBuildPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4318[];
extern "C" void dtor_1417b69d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f28c0() throw(...) {
    AddSetting<IniSettings>(iMaxObstacleBuildPerFrame_Pathfinding_Setting);
    crt_atexit(dtor_1417b69d0);
}
