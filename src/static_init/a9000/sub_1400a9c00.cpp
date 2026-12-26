// name: Setting_bEnableSixaxisBowAiming_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b88a8 is the setting "bEnableSixaxisBowAiming:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b88a8[];
extern "C" void dtor_14179e390();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9c00() throw(...) {
    AddSetting<IniSettings>(desc_1420b88a8);
    atexit(dtor_14179e390);
}
