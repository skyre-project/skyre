// name: Setting_bFileNeededMessage_TestAllCells_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d90 is the setting "bFileNeededMessage:TestAllCells")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077d90[];
extern "C" void Setting_bFileNeededMessage_TestAllCells_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000de20() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077d90);
    atexit(Setting_bFileNeededMessage_TestAllCells_AtExit);
}
