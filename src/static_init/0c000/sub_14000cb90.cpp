// name: Setting_sSysUtil_AwardsUpdating_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077b50 is the setting "sSysUtil_AwardsUpdating:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077b50[];
extern "C" void Setting_sSysUtil_AwardsUpdating_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cb90() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077b50);
    atexit(Setting_sSysUtil_AwardsUpdating_LANGUAGE_AtExit);
}
