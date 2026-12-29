// name: Setting_fPathManagerDebugInfoWindow_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4078 is the setting "fPathManagerDebugInfoWindow:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4078[];
extern "C" void dtor_1417b62d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1d60() throw(...) {
    AddSetting<IniSettings>(fPathManagerDebugInfoWindow_Pathfinding_Setting);
    atexit(dtor_1417b62d0);
}
