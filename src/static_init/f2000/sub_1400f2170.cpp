// name: Setting_fPreferredTriangleMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d40d0 is the setting "fPreferredTriangleMultiplier:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d40d0[];
extern "C" void dtor_1417b6560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f2170() throw(...) {
    AddSetting<IniSettings>(DAT_1420d40d0);
    atexit(dtor_1417b6560);
}
