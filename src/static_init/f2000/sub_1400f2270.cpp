// name: Setting_fWaterTriangleCrossingCostMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4160 is the setting "fWaterTriangleCrossingCostMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4160[];
extern "C" void dtor_1417b6600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f2270() throw(...) {
    AddSetting<IniSettings>(fWaterTriangleCrossingCostMultiplier_Pathfinding_Setting);
    atexit(dtor_1417b6600);
}
