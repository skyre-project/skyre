// name: Setting_fFlyingMountFastTravelArrivalHeight_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b75c0 is the setting "fFlyingMountFastTravelArrivalHeight:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75c0[];
extern "C" void dtor_14179bf80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a53b0() throw(...) {
    AddSetting<IniSettings>(fFlyingMountFastTravelArrivalHeight_GENERAL_Setting);
    atexit(dtor_14179bf80);
}
