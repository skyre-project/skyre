// name: Setting_fSunGlareMultiplier_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e9b8 is the setting "fSunGlareMultiplier:Weather")
#include "types/SettingInit.h"
extern "C" char g_14209e9b8[];
extern "C" void dtor_14174f180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025b50() throw(...) {
    AddSetting<IniSettings>(g_14209e9b8);
    atexit(dtor_14174f180);
}
