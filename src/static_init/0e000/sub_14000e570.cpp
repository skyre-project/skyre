// name: Setting_strPluginsFileHeader_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ea0 is the setting "strPluginsFileHeader:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077ea0[];
extern "C" void Setting_strPluginsFileHeader_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e570() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077ea0);
    atexit(Setting_strPluginsFileHeader_General_AtExit);
}
