// name: Setting_bCreate_Maps_Enable_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d00 is the setting "bCreate Maps Enable:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d00[];
extern "C" void Setting_bCreate_Maps_Enable_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e1a0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d00);
    atexit(Setting_bCreate_Maps_Enable_General_AtExit);
}
