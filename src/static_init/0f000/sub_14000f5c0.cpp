// name: Setting_bWarnOnMissingFileEntry_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142079018 is the setting "bWarnOnMissingFileEntry:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142079018[];
extern "C" void Setting_bWarnOnMissingFileEntry_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000f5c0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142079018);
    atexit(Setting_bWarnOnMissingFileEntry_General_AtExit);
}
