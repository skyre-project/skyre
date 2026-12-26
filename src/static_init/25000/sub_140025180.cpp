// name: Setting_fWeatherTransAccel_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e730 is the setting "fWeatherTransAccel")
#include "types/SettingInit.h"
extern "C" char g_14209e730[];
extern "C" void dtor_14174eb60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025180() throw(...) {
    AddSetting<GameSettings>(g_14209e730);
    atexit(dtor_14174eb60);
}
