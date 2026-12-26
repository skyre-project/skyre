// name: Setting_bFileGoneMessage_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d78 is the setting "bFileGoneMessage:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d78[];
extern "C" void Setting_bFileGoneMessage_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ddb0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d78);
    atexit(Setting_bFileGoneMessage_TestAllCells_AtExit);
}
