// name: Setting_uEmittersCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079940 is the setting "uEmittersCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079940[];

extern "C" void sub_141742ca0() {
    DestroySetting<IniSettings>(uEmittersCount_BudgetCaps_Setting);
}
