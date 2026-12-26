// name: Setting_fWeatherFlashAmbient_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e778 is the setting "fWeatherFlashAmbient")
#include "types/SettingInit.h"
extern "C" char g_14209e778[];
extern "C" void dtor_14174ea70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025000() throw(...) {
    AddSetting<GameSettings>(g_14209e778);
    atexit(dtor_14174ea70);
}
