// name: Setting_bFileSkipModelChecks_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d48 is the setting "bFileSkipModelChecks:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_142077d48[];

extern "C" void sub_1417403b0() {
    DestroySetting<IniSettings>(DAT_142077d48);
}
