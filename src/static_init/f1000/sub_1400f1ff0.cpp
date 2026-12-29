// name: Setting_fBadTriangleMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4118 is the setting "fBadTriangleMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4118[];
extern "C" void dtor_1417b6470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1ff0() throw(...) {
    AddSetting<IniSettings>(fBadTriangleMultiplier_Pathfinding_Setting);
    atexit(dtor_1417b6470);
}
