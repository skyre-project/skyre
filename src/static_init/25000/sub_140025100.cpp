// name: Setting_fWeatherFlashDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e748 is the setting "fWeatherFlashDuration")
#include "types/SettingInit.h"
extern "C" char g_14209e748[];
extern "C" void dtor_14174eb10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140025100() throw(...) {
    AddSetting<GameSettings>(g_14209e748);
    atexit(dtor_14174eb10);
}
