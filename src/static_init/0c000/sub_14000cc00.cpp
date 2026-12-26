// name: Setting_sSysUtil_DirtyDisc_LANGUAGE_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ad8 is the setting "sSysUtil_DirtyDisc:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077ad8[];
extern "C" void Setting_sSysUtil_DirtyDisc_LANGUAGE_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000cc00() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077ad8);
    atexit(Setting_sSysUtil_DirtyDisc_LANGUAGE_AtExit);
}
