// name: Setting_iGrassCellRadius_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 142079470 is the setting "iGrassCellRadius:Grass")
#include "types/SettingInit.h"
extern "C" char g_142079470[];
extern "C" void dtor_141742190();
extern "C" int atexit(void (*)());

extern "C" void sub_140010ab0() throw(...) {
    AddSetting<IniSettings>(g_142079470);
    atexit(dtor_141742190);
}
