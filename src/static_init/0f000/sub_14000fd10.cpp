// name: Setting_bDecals_Decals_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792b0 is the setting "bDecals:Decals")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420792b0[];
extern "C" void Setting_bDecals_Decals_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fd10() throw(...) {
    AddSetting<IniPrefSettings>(g_vftable_1420792b0);
    atexit(Setting_bDecals_Decals_AtExit);
}
