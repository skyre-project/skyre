// name: Setting_sGeneralMasterMismatchWarning_GeneralWarnings_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d30 is the setting "sGeneralMasterMismatchWarning:GeneralWarnings")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d30[];
extern "C" void Setting_sGeneralMasterMismatchWarning_GeneralWarnings_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e2c0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d30);
    atexit(Setting_sGeneralMasterMismatchWarning_GeneralWarnings_AtExit);
}
