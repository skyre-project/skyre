// name: Setting_bForceAllDecals_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 1420792e0 is the setting "bForceAllDecals:Decals")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420792e0[];
extern "C" void Setting_bForceAllDecals_Decals_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fd80() throw(...) {
    AddSetting<IniSettings>(g_vftable_1420792e0);
    atexit(Setting_bForceAllDecals_Decals_AtExit);
}
