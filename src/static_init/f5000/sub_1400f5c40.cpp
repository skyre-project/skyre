// name: Setting_fDefaultTangentSmoothingFactor_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4c70 is the setting "fDefaultTangentSmoothingFactor:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4c70[];
extern "C" void dtor_1417b7b50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5c40() throw(...) {
    AddSetting<IniSettings>(fDefaultTangentSmoothingFactor_Pathfinding_Setting);
    atexit(dtor_1417b7b50);
}
