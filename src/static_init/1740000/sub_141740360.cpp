// name: Setting_bFileSkipIconChecks_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077dd8 is the setting "bFileSkipIconChecks:TestAllCells")
#include "types/SettingInit.h"
extern "C" char DAT_142077dd8[];

extern "C" void sub_141740360() {
    DestroySetting<IniSettings>(DAT_142077dd8);
}
