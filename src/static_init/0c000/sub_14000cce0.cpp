// name: Setting_sSysUtil_GameContentInstalling_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077b80 is the setting "sSysUtil_GameContentInstalling:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077b80[];
extern "C" void Setting_sSysUtil_GameContentInstalling_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cce0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077b80);
    atexit(Setting_sSysUtil_GameContentInstalling_LANGUAGE_AtExit);
}
