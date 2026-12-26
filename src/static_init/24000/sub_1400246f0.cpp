// name: Setting_bPrecipitation_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e838 is the setting "bPrecipitation:Weather")
#include "types/SettingInit.h"
extern "C" char g_14209e838[];
extern "C" void dtor_14174e4d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400246f0() throw(...) {
    AddSetting<IniSettings>(g_14209e838);
    atexit(dtor_14174e4d0);
}
