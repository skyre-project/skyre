// name: Setting_sSysUtil_AutoSaveWarning_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a30 is the setting "sSysUtil_AutoSaveWarning:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a30[];
extern "C" void Setting_sSysUtil_AutoSaveWarning_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c960() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a30);
    atexit(Setting_sSysUtil_AutoSaveWarning_LANGUAGE_AtExit);
}
