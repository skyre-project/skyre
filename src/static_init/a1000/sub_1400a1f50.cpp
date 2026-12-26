// name: Setting_fUpdateDelayNewTargetSecondsMin_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6ae8 is the setting "fUpdateDelayNewTargetSecondsMin:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6ae8[];
extern "C" void dtor_141799330();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1f50() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6ae8);
    atexit(dtor_141799330);
}
