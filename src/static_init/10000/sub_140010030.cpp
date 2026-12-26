// name: Setting_uMaxSkinDecals_Decals_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079250 is the setting "uMaxSkinDecals:Decals")
#include "types/SettingInit.h"
extern "C" char g_142079250[];
extern "C" void dtor_141741ab0();
extern "C" int atexit(void (*)());

extern "C" void sub_140010030() throw(...) {
    AddSetting<IniPrefSettings>(g_142079250);
    atexit(dtor_141741ab0);
}
