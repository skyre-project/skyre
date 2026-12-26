// name: Setting_fMaxDistFromPathRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3e88 is the setting "fMaxDistFromPathRadiusMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3e88[];
extern "C" void dtor_1417b5e20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f13e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d3e88);
    atexit(dtor_1417b5e20);
}
