// name: Setting_bSlowDownForActorAvoidance_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4608 is the setting "bSlowDownForActorAvoidance:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4608[];
extern "C" void dtor_1417b71e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f3cc0() throw(...) {
    AddSetting<IniSettings>(bSlowDownForActorAvoidance_Pathfinding_Setting);
    crt_atexit(dtor_1417b71e0);
}
