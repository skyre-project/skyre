// name: Setting_sSysUtil_AwardsLoading_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077af0 is the setting "sSysUtil_AwardsLoading:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077af0[];
extern "C" void Setting_sSysUtil_AwardsLoading_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cab0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077af0);
    atexit(Setting_sSysUtil_AwardsLoading_LANGUAGE_AtExit);
}
