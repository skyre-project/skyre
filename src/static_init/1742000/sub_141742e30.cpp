// name: Setting_uGeometryMemoryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b20 is the setting "uGeometryMemoryInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079b20[];

extern "C" void sub_141742e30() {
    DestroySetting<IniSettings>(uGeometryMemoryInterior_BudgetCaps_Setting);
}
