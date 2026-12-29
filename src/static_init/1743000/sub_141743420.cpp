// name: Setting_uWaterMemory_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799d0 is the setting "uWaterMemory:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420799d0[];

extern "C" void sub_141743420() {
    DestroySetting<IniSettings>(uWaterMemory_BudgetCaps_Setting);
}
