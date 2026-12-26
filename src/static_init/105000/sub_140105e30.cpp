// name: Setting_fSpecularSparklesIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8920 is the setting "fSpecularSparklesIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8920[];
extern "C" void dtor_1417c4d40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105e30() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8920);
    crt_atexit(dtor_1417c4d40);
}
