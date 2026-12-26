// name: Setting_bFixAIPackagesOnLoad_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142078158 is the setting "bFixAIPackagesOnLoad:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078158[];
extern "C" void Setting_bFixAIPackagesOnLoad_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ebc0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142078158);
    atexit(Setting_bFixAIPackagesOnLoad_General_AtExit);
}
