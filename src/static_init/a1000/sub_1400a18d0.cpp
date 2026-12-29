// name: Setting_fHeadTrackingMaxAngle_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b60 is the setting "fHeadTrackingMaxAngle:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b60[];
extern "C" void dtor_141798f20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a18d0() throw(...) {
    AddSetting<IniSettings>(fHeadTrackingMaxAngle_HeadTracking_Setting);
    atexit(dtor_141798f20);
}
