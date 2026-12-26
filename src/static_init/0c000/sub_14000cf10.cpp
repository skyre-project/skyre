// name: Setting_sSysUtil_SaveDataCreateNew_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a78 is the setting "sSysUtil_SaveDataCreateNew:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a78[];
extern "C" void Setting_sSysUtil_SaveDataCreateNew_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cf10() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a78);
    atexit(Setting_sSysUtil_SaveDataCreateNew_LANGUAGE_AtExit);
}
