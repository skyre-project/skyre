// name: Setting_bFileCheckModelCollision_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d60 is the setting "bFileCheckModelCollision:TestAllCells")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077d60[];

extern "C" void sub_1417401d0() {
    DestroySetting<IniSettings>(bFileCheckModelCollision_TestAllCells_Setting);
}
