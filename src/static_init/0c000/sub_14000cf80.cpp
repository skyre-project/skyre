// name: Setting_sSysUtil_SaveDataInsufficientSpace_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077a90 is the setting "sSysUtil_SaveDataInsufficientSpace:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077a90[];
extern "C" void Setting_sSysUtil_SaveDataInsufficientSpace_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cf80() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077a90);
    atexit(Setting_sSysUtil_SaveDataInsufficientSpace_LANGUAGE_AtExit);
}
