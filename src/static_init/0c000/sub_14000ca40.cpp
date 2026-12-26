// name: Setting_sSysUtil_AwardsInstalling_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077b08 is the setting "sSysUtil_AwardsInstalling:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077b08[];
extern "C" void Setting_sSysUtil_AwardsInstalling_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ca40() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077b08);
    atexit(Setting_sSysUtil_AwardsInstalling_LANGUAGE_AtExit);
}
