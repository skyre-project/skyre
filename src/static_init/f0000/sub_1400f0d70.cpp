// name: Setting_fStaticPathTangentSmoothingFactor_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3d58 is the setting "fStaticPathTangentSmoothingFactor:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3d58[];
extern "C" void dtor_1417b5c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f0d70() throw(...) {
    AddSetting<IniSettings>(fStaticPathTangentSmoothingFactor_Pathfinding_Setting);
    atexit(dtor_1417b5c00);
}
