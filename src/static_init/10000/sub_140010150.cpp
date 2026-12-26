// name: Setting_bDecalOcclusionQuery_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 142079328 is the setting "bDecalOcclusionQuery:Decals")
#include "types/SettingInit.h"
extern "C" char g_142079328[];
extern "C" void dtor_141741b70();
extern "C" int atexit(void (*)());

extern "C" void sub_140010150() throw(...) {
    AddSetting<IniSettings>(g_142079328);
    atexit(dtor_141741b70);
}
