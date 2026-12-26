// name: Setting_bAllowCreateGrass_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 1420794a0 is the setting "bAllowCreateGrass:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420794a0[];
extern "C" void dtor_141741d70();
extern "C" int atexit(void (*)());

extern "C" void sub_140010490() throw(...) {
    AddSetting<IniSettings>(g_1420794a0);
    atexit(dtor_141741d70);
}
