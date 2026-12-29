// name: Setting_fMinAvoidanceRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4530 is the setting "fMinAvoidanceRadius:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4530[];
extern "C" void dtor_1417b7090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f39f0() throw(...) {
    AddSetting<IniSettings>(fMinAvoidanceRadius_Pathfinding_Setting);
    atexit(dtor_1417b7090);
}
