// name: Setting_bUsePathSmoothing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4210 is the setting "bUsePathSmoothing:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4210[];
extern "C" void dtor_1417b67f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2620() throw(...) {
    AddSetting<IniSettings>(bUsePathSmoothing_Pathfinding_Setting);
    crt_atexit(dtor_1417b67f0);
}
