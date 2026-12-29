// name: Setting_fMinimalUsePathingCost_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3dc0 is the setting "fMinimalUsePathingCost:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3dc0[];
extern "C" void dtor_1417b5ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f0e60() throw(...) {
    AddSetting<IniSettings>(fMinimalUsePathingCost_Pathfinding_Setting);
    atexit(dtor_1417b5ca0);
}
