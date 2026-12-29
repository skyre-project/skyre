// name: Setting_fMsWaterCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c88 is the setting "fMsWaterCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079c88[];

extern "C" void sub_141742930() {
    DestroySetting<IniSettings>(fMsWaterCount_BudgetCaps_Setting);
}
