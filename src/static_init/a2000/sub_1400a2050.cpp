// name: Setting_fUpdateDelaySecondsMin_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6ab8 is the setting "fUpdateDelaySecondsMin:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ab8[];
extern "C" void dtor_1417993d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a2050() throw(...) {
    AddSetting<IniSettings>(fUpdateDelaySecondsMin_HeadTracking_Setting);
    atexit(dtor_1417993d0);
}
