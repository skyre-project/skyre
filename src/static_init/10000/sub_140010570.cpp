// name: Setting_bDrawShaderGrass_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079398 is the setting "bDrawShaderGrass:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079398[];
extern "C" void dtor_141741e10();
extern "C" int atexit(void (*)());

extern "C" void sub_140010570() throw(...) {
    AddSetting<IniSettings>(g_142079398);
    atexit(dtor_141741e10);
}
