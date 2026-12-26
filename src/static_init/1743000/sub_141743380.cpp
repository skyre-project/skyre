// name: Setting_uWaterCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079988 is the setting "uWaterCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079988[];

extern "C" void sub_141743380() {
    DestroySetting<IniSettings>(DAT_142079988);
}
