// name: Setting_fTweeningMaxPercentSpeedDelta_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4390 is the setting "fTweeningMaxPercentSpeedDelta:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4390[];
extern "C" void dtor_1417b6ab0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f2c00() throw(...) {
    AddSetting<IniSettings>(fTweeningMaxPercentSpeedDelta_Pathfinding_Setting);
    crt_atexit(dtor_1417b6ab0);
}
