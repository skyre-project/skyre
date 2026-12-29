// name: Setting_uActiveRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420798f8 is the setting "uActiveRefCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420798f8[];

extern "C" void sub_141742980() {
    DestroySetting<IniSettings>(uActiveRefCount_BudgetCaps_Setting);
}
