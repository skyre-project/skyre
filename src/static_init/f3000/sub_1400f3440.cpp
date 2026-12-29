// name: Setting_fTotalTimeThreshold_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4420 is the setting "fTotalTimeThreshold:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4420[];
extern "C" void dtor_1417b6d80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3440() throw(...) {
    AddSetting<IniSettings>(fTotalTimeThreshold_Pathfinding_Setting);
    atexit(dtor_1417b6d80);
}
