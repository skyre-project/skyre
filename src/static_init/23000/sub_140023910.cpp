// name: Setting_fWeatherCloudSpeedMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e538 is the setting "fWeatherCloudSpeedMax")
#include "types/SettingInit.h"
extern "C" char g_14209e538[];
extern "C" void dtor_14174df70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140023910() throw(...) {
    AddSetting<GameSettings>(g_14209e538);
    atexit(dtor_14174df70);
}
