// name: Setting_fFindMaxSpeedMinParamIncrementPercent_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3fd0 is the setting "fFindMaxSpeedMinParamIncrementPercent:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3fd0[];
extern "C" void dtor_1417b6150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1ad0() throw(...) {
    AddSetting<IniSettings>(fFindMaxSpeedMinParamIncrementPercent_Pathfinding_Setting);
    atexit(dtor_1417b6150);
}
