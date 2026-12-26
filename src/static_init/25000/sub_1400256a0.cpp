// name: Setting_fSunBaseSize_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e8c8 is the setting "fSunBaseSize:Weather")
#include "types/SettingInit.h"
extern "C" char g_14209e8c8[];
extern "C" void dtor_14174eea0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400256a0() throw(...) {
    AddSetting<IniSettings>(g_14209e8c8);
    atexit(dtor_14174eea0);
}
