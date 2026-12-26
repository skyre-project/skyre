// name: Setting_sSysUtil_DiscEject_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ac0 is the setting "sSysUtil_DiscEject:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077ac0[];
extern "C" void Setting_sSysUtil_DiscEject_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cc70() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077ac0);
    atexit(Setting_sSysUtil_DiscEject_LANGUAGE_AtExit);
}
