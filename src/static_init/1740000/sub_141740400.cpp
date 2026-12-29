// name: Setting_bFileTestLoad_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077da8 is the setting "bFileTestLoad:TestAllCells")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077da8[];

extern "C" void sub_141740400() {
    DestroySetting<IniSettings>(bFileTestLoad_TestAllCells_Setting);
}
