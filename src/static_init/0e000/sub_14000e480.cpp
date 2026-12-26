// name: Setting_sMasterMismatchWarning_GeneralWarnings_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d18 is the setting "sMasterMismatchWarning:GeneralWarnings")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d18[];
extern "C" void Setting_sMasterMismatchWarning_GeneralWarnings_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e480() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d18);
    atexit(Setting_sMasterMismatchWarning_GeneralWarnings_AtExit);
}
