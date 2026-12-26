// name: Setting_bFileUnusedObject_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077dc0 is the setting "bFileUnusedObject:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_142077dc0[];

extern "C" void sub_141740450() {
    DestroySetting<IniSettings>(DAT_142077dc0);
}
