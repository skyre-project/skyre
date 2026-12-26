// name: Setting_bGrassPointLighting_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079410 is the setting "bGrassPointLighting:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079410[];
extern "C" void dtor_141741f00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400106c0() throw(...) {
    AddSetting<IniSettings>(g_142079410);
    atexit(dtor_141741f00);
}
