// name: Setting_iMaxAvoidBoxCheckPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d42f8 is the setting "iMaxAvoidBoxCheckPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d42f8[];
extern "C" void dtor_1417b6980();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2850() throw(...) {
    AddSetting<IniSettings>(iMaxAvoidBoxCheckPerFrame_Pathfinding_Setting);
    crt_atexit(dtor_1417b6980);
}
