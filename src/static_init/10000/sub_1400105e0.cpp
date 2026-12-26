// name: Setting_bEnableGrassFade_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 1420794e8 is the setting "bEnableGrassFade:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420794e8[];
extern "C" void dtor_141741e60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400105e0() throw(...) {
    AddSetting<IniSettings>(g_1420794e8);
    atexit(dtor_141741e60);
}
