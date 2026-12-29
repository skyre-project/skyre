// name: Setting_fTotalDisplacementThresholdRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4450 is the setting "fTotalDisplacementThresholdRadiusMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4450[];
extern "C" void dtor_1417b6ce0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3340() throw(...) {
    AddSetting<IniSettings>(fTotalDisplacementThresholdRadiusMult_Pathfinding_Setting);
    atexit(dtor_1417b6ce0);
}
