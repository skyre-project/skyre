// name: Setting_bFileNeededMessage_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d90 is the setting "bFileNeededMessage:TestAllCells")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077d90[];

extern "C" void sub_141740270() {
    DestroySetting<IniSettings>(bFileNeededMessage_TestAllCells_Setting);
}
