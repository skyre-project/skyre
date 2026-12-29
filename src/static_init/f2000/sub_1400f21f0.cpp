// name: Setting_fWaterTriangleCostMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4148 is the setting "fWaterTriangleCostMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4148[];
extern "C" void dtor_1417b65b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f21f0() throw(...) {
    AddSetting<IniSettings>(fWaterTriangleCostMultiplier_Pathfinding_Setting);
    atexit(dtor_1417b65b0);
}
