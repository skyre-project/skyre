// name: Setting_fSnowRimLightIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8de8 is the setting "fSnowRimLightIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8de8[];
extern "C" void dtor_1417c5b10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107490() throw(...) {
    AddSetting<IniSettings>(fSnowRimLightIntensity_Display_Setting);
    crt_atexit(dtor_1417c5b10);
}
