// name: Setting_uCityLODBudgetAdjustment_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d48 is the setting "uCityLODBudgetAdjustment:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079d48[];

extern "C" void sub_141742bb0() {
    DestroySetting<IniSettings>(uCityLODBudgetAdjustment_BudgetCaps_Setting);
}
