// name: Setting_bFileShowIcons_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077df0 is the setting "bFileShowIcons:TestAllCells")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077df0[];

extern "C" void sub_1417402c0() {
    DestroySetting<IniSettings>(bFileShowIcons_TestAllCells_Setting);
}
