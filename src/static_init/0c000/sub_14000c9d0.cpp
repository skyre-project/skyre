// name: Setting_sSysUtil_AwardsConfiguring_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077b38 is the setting "sSysUtil_AwardsConfiguring:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077b38[];
extern "C" void Setting_sSysUtil_AwardsConfiguring_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c9d0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077b38);
    atexit(Setting_sSysUtil_AwardsConfiguring_LANGUAGE_AtExit);
}
