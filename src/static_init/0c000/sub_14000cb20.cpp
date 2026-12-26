// name: Setting_sSysUtil_AwardsReinstalling_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077b20 is the setting "sSysUtil_AwardsReinstalling:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077b20[];
extern "C" void Setting_sSysUtil_AwardsReinstalling_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cb20() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077b20);
    atexit(Setting_sSysUtil_AwardsReinstalling_LANGUAGE_AtExit);
}
