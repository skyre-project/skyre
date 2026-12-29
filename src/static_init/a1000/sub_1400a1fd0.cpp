// name: Setting_fUpdateDelaySecondsMax_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6ad0 is the setting "fUpdateDelaySecondsMax:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ad0[];
extern "C" void dtor_141799380();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1fd0() throw(...) {
    AddSetting<IniSettings>(fUpdateDelaySecondsMax_HeadTracking_Setting);
    atexit(dtor_141799380);
}
