// name: Setting_bFileNeededMessage_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d90 is the setting "bFileNeededMessage:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_142077d90[];

extern "C" void sub_141740270() {
    DestroySetting<IniSettings>(DAT_142077d90);
}
