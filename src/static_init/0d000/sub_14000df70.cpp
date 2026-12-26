// name: Setting_bFileSkipIconChecks_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077dd8 is the setting "bFileSkipIconChecks:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077dd8[];
extern "C" void Setting_bFileSkipIconChecks_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000df70() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077dd8);
    atexit(Setting_bFileSkipIconChecks_TestAllCells_AtExit);
}
