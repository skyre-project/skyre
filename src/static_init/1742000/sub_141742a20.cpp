// name: Setting_uActorMemoryBudgetCap_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d60 is the setting "uActorMemoryBudgetCap:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079d60[];

extern "C" void sub_141742a20() {
    DestroySetting<IniSettings>(uActorMemoryBudgetCap_BudgetCaps_Setting);
}
