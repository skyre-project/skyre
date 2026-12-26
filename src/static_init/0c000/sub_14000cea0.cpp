// name: Setting_sSysUtil_Retry_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a18 is the setting "sSysUtil_Retry:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a18[];
extern "C" void Setting_sSysUtil_Retry_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cea0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a18);
    atexit(Setting_sSysUtil_Retry_LANGUAGE_AtExit);
}
