// name: Setting_bSixaxisAimingRespectsTimeMultiplier_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8920 is the setting "bSixaxisAimingRespectsTimeMultiplier:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_bSixaxisAimingRespectsTimeMultiplier_Controls[];
extern "C" void dtor_14179e6b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400aa0c0() throw(...) {
    AddSetting<IniSettings>(Setting_bSixaxisAimingRespectsTimeMultiplier_Controls);
    atexit(dtor_14179e6b0);
}
