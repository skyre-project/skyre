// name: Setting_fMaxMsUsagePerFrame_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d00 is the setting "fMaxMsUsagePerFrame:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079d00[];

extern "C" void sub_141742520() {
    DestroySetting<IniSettings>(fMaxMsUsagePerFrame_BudgetCaps_Setting);
}
