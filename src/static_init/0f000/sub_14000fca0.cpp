// name: Setting_bDecalMultithreaded_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 142079298 is the setting "bDecalMultithreaded:Decals")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079298[];
extern "C" void Setting_bDecalMultithreaded_Decals_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fca0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142079298);
    atexit(Setting_bDecalMultithreaded_Decals_AtExit);
}
