// name: Setting_sSysUtil_NPDRMInstalling_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077b68 is the setting "sSysUtil_NPDRMInstalling:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077b68[];
extern "C" void Setting_sSysUtil_NPDRMInstalling_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ce30() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077b68);
    atexit(Setting_sSysUtil_NPDRMInstalling_LANGUAGE_AtExit);
}
