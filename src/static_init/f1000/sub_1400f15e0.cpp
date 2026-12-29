// name: Setting_fMinTimeToNextPoint_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3ee8 is the setting "fMinTimeToNextPoint:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3ee8[];
extern "C" void dtor_1417b5f60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f15e0() throw(...) {
    AddSetting<IniSettings>(fMinTimeToNextPoint_Pathfinding_Setting);
    atexit(dtor_1417b5f60);
}
