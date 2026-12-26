// name: Setting_fWeatherTransMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e700 is the setting "fWeatherTransMax")
#include "types/SettingInit.h"
extern "C" char g_14209e700[];
extern "C" void dtor_14174ebb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025200() throw(...) {
    AddSetting<GameSettings>(g_14209e700);
    atexit(dtor_14174ebb0);
}
