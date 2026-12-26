// name: Setting_bFileSkipModelChecks_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d48 is the setting "bFileSkipModelChecks:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d48[];
extern "C" void Setting_bFileSkipModelChecks_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000dfe0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d48);
    atexit(Setting_bFileSkipModelChecks_TestAllCells_AtExit);
}
