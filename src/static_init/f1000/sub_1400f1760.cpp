// name: Setting_fTeleportNodeAngleTolerance_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3eb8 is the setting "fTeleportNodeAngleTolerance:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3eb8[];
extern "C" void dtor_1417b6050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1760() throw(...) {
    AddSetting<IniSettings>(fTeleportNodeAngleTolerance_Pathfinding_Setting);
    atexit(dtor_1417b6050);
}
