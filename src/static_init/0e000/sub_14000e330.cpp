// name: Setting_sLocalCharacterDataPath_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077cd0 is the setting "sLocalCharacterDataPath:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077cd0[];
extern "C" void Setting_sLocalCharacterDataPath_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e330() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077cd0);
    atexit(Setting_sLocalCharacterDataPath_General_AtExit);
}
