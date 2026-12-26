// name: Setting_fWeatherTransMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e718 is the setting "fWeatherTransMin")
#include "types/SettingInit.h"
extern "C" char g_14209e718[];
extern "C" void dtor_14174ec00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025280() throw(...) {
    AddSetting<GameSettings>(g_14209e718);
    atexit(dtor_14174ec00);
}
