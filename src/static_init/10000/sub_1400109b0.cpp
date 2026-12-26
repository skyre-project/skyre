// name: Setting_fGrassWindMagnitudeMax_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079440 is the setting "fGrassWindMagnitudeMax:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079440[];
extern "C" void dtor_1417420f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400109b0() throw(...) {
    AddSetting<IniSettings>(g_142079440);
    atexit(dtor_1417420f0);
}
