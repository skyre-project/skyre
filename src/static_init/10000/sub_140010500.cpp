// name: Setting_bAllowLoadGrass_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 1420794b8 is the setting "bAllowLoadGrass:Grass")
#include "types/SettingInit.h"
extern "C" char g_1420794b8[];
extern "C" void dtor_141741dc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140010500() throw(...) {
    AddSetting<IniSettings>(g_1420794b8);
    atexit(dtor_141741dc0);
}
