// name: Setting_bFileGoneMessage_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d78 is the setting "bFileGoneMessage:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_142077d78[];

extern "C" void sub_141740220() {
    DestroySetting<IniSettings>(DAT_142077d78);
}
