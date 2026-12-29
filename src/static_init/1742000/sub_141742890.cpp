// name: Setting_fMsRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bc8 is the setting "fMsRefCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079bc8[];

extern "C" void sub_141742890() {
    DestroySetting<IniSettings>(fMsRefCount_BudgetCaps_Setting);
}
