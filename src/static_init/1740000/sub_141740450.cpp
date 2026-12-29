// name: Setting_bFileUnusedObject_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077dc0 is the setting "bFileUnusedObject:TestAllCells")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077dc0[];

extern "C" void sub_141740450() {
    DestroySetting<IniSettings>(bFileUnusedObject_TestAllCells_Setting);
}
