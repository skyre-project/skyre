// name: Setting_fAvoidanceTimeDelta_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4560 is the setting "fAvoidanceTimeDelta:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4560[];
extern "C" void dtor_1417b6f00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3770() throw(...) {
    AddSetting<IniSettings>(fAvoidanceTimeDelta_Pathfinding_Setting);
    atexit(dtor_1417b6f00);
}
