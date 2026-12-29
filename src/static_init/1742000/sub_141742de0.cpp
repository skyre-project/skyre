// name: Setting_uGeometryMemory_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799a0 is the setting "uGeometryMemory:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420799a0[];

extern "C" void sub_141742de0() {
    DestroySetting<IniSettings>(uGeometryMemory_BudgetCaps_Setting);
}
