// name: Setting_uRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420798c8 is the setting "uRefCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420798c8[];

extern "C" void sub_141743150() {
    DestroySetting<IniSettings>(uRefCount_BudgetCaps_Setting);
}
