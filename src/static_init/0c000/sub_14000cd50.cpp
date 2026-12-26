// name: Setting_sSysUtil_GameDataCorrupt_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a60 is the setting "sSysUtil_GameDataCorrupt:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a60[];
extern "C" void Setting_sSysUtil_GameDataCorrupt_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cd50() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a60);
    atexit(Setting_sSysUtil_GameDataCorrupt_LANGUAGE_AtExit);
}
