// name: Setting_bFileShowIcons_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077df0 is the setting "bFileShowIcons:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077df0[];
extern "C" void Setting_bFileShowIcons_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000de90() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077df0);
    atexit(Setting_bFileShowIcons_TestAllCells_AtExit);
}
