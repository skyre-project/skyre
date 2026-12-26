// name: Setting_bFileTestLoad_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077da8 is the setting "bFileTestLoad:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077da8[];
extern "C" void Setting_bFileTestLoad_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e050() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077da8);
    atexit(Setting_bFileTestLoad_TestAllCells_AtExit);
}
