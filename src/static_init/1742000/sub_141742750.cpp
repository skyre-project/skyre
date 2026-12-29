// name: Setting_fMsHavokTriCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ce8 is the setting "fMsHavokTriCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079ce8[];

extern "C" void sub_141742750() {
    DestroySetting<IniSettings>(fMsHavokTriCount_BudgetCaps_Setting);
}
