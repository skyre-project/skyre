// name: Setting_fSnowSSSDarkColorIntensity_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8bd8 is the setting "fSnowSSSDarkColorIntensity")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8bd8[];
extern "C" void dtor_1417c5290();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106640() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8bd8);
    atexit(dtor_1417c5290);
}
