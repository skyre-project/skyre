// name: Setting_bFileUnusedObject_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077dc0 is the setting "bFileUnusedObject:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077dc0[];
extern "C" void Setting_bFileUnusedObject_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e0c0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077dc0);
    atexit(Setting_bFileUnusedObject_TestAllCells_AtExit);
}
