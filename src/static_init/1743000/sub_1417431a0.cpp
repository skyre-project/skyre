// name: Setting_uRefCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a48 is the setting "uRefCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079a48[];

extern "C" void sub_1417431a0() {
    DestroySetting<IniSettings>(uRefCountInterior_BudgetCaps_Setting);
}
