// name: Setting_fTotalTimePadding_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4438 is the setting "fTotalTimePadding:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4438[];
extern "C" void dtor_1417b6d30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f33c0() throw(...) {
    AddSetting<IniSettings>(fTotalTimePadding_Pathfinding_Setting);
    atexit(dtor_1417b6d30);
}
