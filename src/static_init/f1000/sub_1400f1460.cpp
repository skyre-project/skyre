// name: Setting_fMinDist_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3ed0 is the setting "fMinDist:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3ed0[];
extern "C" void dtor_1417b5e70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1460() throw(...) {
    AddSetting<IniSettings>(DAT_1420d3ed0);
    atexit(dtor_1417b5e70);
}
