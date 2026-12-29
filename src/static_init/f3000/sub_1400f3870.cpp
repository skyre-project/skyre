// name: Setting_fMaxDistanceMoved_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4500 is the setting "fMaxDistanceMoved:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4500[];
extern "C" void dtor_1417b6fa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3870() throw(...) {
    AddSetting<IniSettings>(fMaxDistanceMoved_Pathfinding_Setting_2);
    atexit(dtor_1417b6fa0);
}
