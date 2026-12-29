// name: Setting_iFindMaxSpeedMinIterationCount_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3fb8 is the setting "iFindMaxSpeedMinIterationCount:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3fb8[];
extern "C" void dtor_1417b61a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f1b50() throw(...) {
    AddSetting<IniSettings>(iFindMaxSpeedMinIterationCount_Pathfinding_Setting);
    crt_atexit(dtor_1417b61a0);
}
