// name: Setting_bFogEnabled_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e850 is the setting "bFogEnabled:Weather")
#include "types/SettingInit.h"
extern "C" char g_14209e850[];
extern "C" void dtor_14174e480();
extern "C" int atexit(void (*)());

extern "C" void sub_140024680() throw(...) {
    AddSetting<IniSettings>(g_14209e850);
    atexit(dtor_14174e480);
}
