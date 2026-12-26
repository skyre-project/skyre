// name: Setting_uMaxSkinDecalPerActor_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 142079268 is the setting "uMaxSkinDecalPerActor:Decals")
#include "types/SettingInit.h"
extern "C" char g_142079268[];
extern "C" void dtor_141741a60();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ffc0() throw(...) {
    AddSetting<IniSettings>(g_142079268);
    atexit(dtor_141741a60);
}
