// name: Setting_uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d18 is the setting "uLoadedAreaNonActorMemoryBudgetCap:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079d18[];

extern "C" void sub_141743060() {
    DestroySetting<IniSettings>(uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps_Setting);
}
