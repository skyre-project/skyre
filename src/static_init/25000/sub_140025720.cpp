// name: Setting_fSunBoost_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e8f8 is the setting "fSunBoost:Weather")
#include "types/SettingInit.h"
extern "C" char g_14209e8f8[];
extern "C" void dtor_14174eef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025720() throw(...) {
    AddSetting<IniSettings>(g_14209e8f8);
    atexit(dtor_14174eef0);
}
