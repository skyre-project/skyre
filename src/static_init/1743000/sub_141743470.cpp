// name: Setting_uWaterMemoryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b50 is the setting "uWaterMemoryInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079b50[];

extern "C" void sub_141743470() {
    DestroySetting<IniSettings>(uWaterMemoryInterior_BudgetCaps_Setting);
}
