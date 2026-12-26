// name: Setting_bFileShowTextures_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077e08 is the setting "bFileShowTextures:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077e08[];
extern "C" void Setting_bFileShowTextures_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000df00() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077e08);
    atexit(Setting_bFileShowTextures_TestAllCells_AtExit);
}
