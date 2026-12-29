// name: Setting_fPathLookAtPointTime_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b48 is the setting "fPathLookAtPointTime:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b48[];
extern "C" void dtor_141799240();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1dd0() throw(...) {
    AddSetting<IniSettings>(fPathLookAtPointTime_HeadTracking_Setting);
    atexit(dtor_141799240);
}
