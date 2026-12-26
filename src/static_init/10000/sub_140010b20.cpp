// name: Setting_iMinGrassSize_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079428 is the setting "iMinGrassSize:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079428[];
extern "C" void dtor_1417421e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140010b20() throw(...) {
    AddSetting<IniSettings>(g_142079428);
    atexit(dtor_1417421e0);
}
