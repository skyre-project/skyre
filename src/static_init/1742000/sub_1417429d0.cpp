// name: Setting_uActiveRefCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a78 is the setting "uActiveRefCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079a78[];

extern "C" void sub_1417429d0() {
    DestroySetting<IniSettings>(uActiveRefCountInterior_BudgetCaps_Setting);
}
