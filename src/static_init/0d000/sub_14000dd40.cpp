// name: Setting_bFileCheckModelCollision_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d60 is the setting "bFileCheckModelCollision:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d60[];
extern "C" void Setting_bFileCheckModelCollision_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000dd40() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d60);
    atexit(Setting_bFileCheckModelCollision_TestAllCells_AtExit);
}
