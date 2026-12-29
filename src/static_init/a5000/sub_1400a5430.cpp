// name: Setting_fFlyingMountFastTravelDragonSpeed_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b75d8 is the setting "fFlyingMountFastTravelDragonSpeed:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b75d8[];
extern "C" void dtor_14179bfd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5430() throw(...) {
    AddSetting<IniSettings>(fFlyingMountFastTravelDragonSpeed_GENERAL_Setting);
    atexit(dtor_14179bfd0);
}
