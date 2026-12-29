// name: Setting_bFlyingMountFastTravelCruiseEnabled_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7500 is the setting "bFlyingMountFastTravelCruiseEnabled:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7500[];
extern "C" void dtor_14179af20();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4c10() throw(...) {
    AddSetting<IniSettings>(bFlyingMountFastTravelCruiseEnabled_GENERAL_Setting);
    atexit(dtor_14179af20);
}
