// name: Setting_uWaterCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b08 is the setting "uWaterCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079b08[];

extern "C" void sub_1417433d0() {
    DestroySetting<IniSettings>(uWaterCountInterior_BudgetCaps_Setting);
}
