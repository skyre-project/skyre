// name: Setting_uMaxDecals_Decals_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079238 is the setting "uMaxDecals:Decals")
#include "types/SettingInit.h"
extern "C" char g_142079238[];
extern "C" void dtor_1417419c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fee0() throw(...) {
    AddSetting<IniPrefSettings>(g_142079238);
    atexit(dtor_1417419c0);
}
