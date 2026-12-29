// name: Setting_fFlyingMountLandingRequestTimer_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b75a8 is the setting "fFlyingMountLandingRequestTimer:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75a8[];
extern "C" void dtor_14179c020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a54b0() throw(...) {
    AddSetting<IniSettings>(fFlyingMountLandingRequestTimer_GENERAL_Setting);
    atexit(dtor_14179c020);
}
