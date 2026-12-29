// name: Setting_bUseActorAvoidance_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d44d0 is the setting "bUseActorAvoidance:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d44d0[];
extern "C" void dtor_1417b6e10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f3600() throw(...) {
    AddSetting<IniSettings>(bUseActorAvoidance_Pathfinding_Setting);
    crt_atexit(dtor_1417b6e10);
}
