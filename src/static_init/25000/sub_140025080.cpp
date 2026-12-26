// name: Setting_fWeatherFlashDirectional_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e760 is the setting "fWeatherFlashDirectional")
#include "types/SettingInit.h"
extern "C" char g_14209e760[];
extern "C" void dtor_14174eac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025080() throw(...) {
    AddSetting<GameSettings>(g_14209e760);
    atexit(dtor_14174eac0);
}
