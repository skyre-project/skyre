// name: Setting_bSixaxisAimingRespectsFOV_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8908 is the setting "bSixaxisAimingRespectsFOV:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_bSixaxisAimingRespectsFOV_Controls[];
extern "C" void dtor_14179e660();
extern "C" int atexit(void (*)());

extern "C" void sub_1400aa050() throw(...) {
    AddSetting<IniSettings>(Setting_bSixaxisAimingRespectsFOV_Controls);
    atexit(dtor_14179e660);
}
