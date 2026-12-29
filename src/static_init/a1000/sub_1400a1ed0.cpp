// name: Setting_fUpdateDelayNewTargetSecondsMax_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b00 is the setting "fUpdateDelayNewTargetSecondsMax:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b00[];
extern "C" void dtor_1417992e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1ed0() throw(...) {
    AddSetting<IniSettings>(fUpdateDelayNewTargetSecondsMax_HeadTracking_Setting);
    atexit(dtor_1417992e0);
}
