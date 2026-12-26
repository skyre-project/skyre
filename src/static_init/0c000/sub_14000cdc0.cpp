// name: Setting_sSysUtil_GameDataInsufficientSpace_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a48 is the setting "sSysUtil_GameDataInsufficientSpace:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a48[];
extern "C" void Setting_sSysUtil_GameDataInsufficientSpace_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cdc0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a48);
    atexit(Setting_sSysUtil_GameDataInsufficientSpace_LANGUAGE_AtExit);
}
