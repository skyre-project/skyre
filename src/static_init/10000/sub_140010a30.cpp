// name: Setting_fGrassWindMagnitudeMin_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079458 is the setting "fGrassWindMagnitudeMin:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079458[];
extern "C" void dtor_141742140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010a30() throw(...) {
    AddSetting<IniSettings>(g_142079458);
    atexit(dtor_141742140);
}
