// name: Setting_sLanguage_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420779e8 is the setting "sLanguage:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420779e8[];
extern "C" void Setting_sLanguage_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c880() throw(...) {
    AddSetting<IniSettings>(g_vftable_1420779e8);
    atexit(Setting_sLanguage_General_AtExit);
}
