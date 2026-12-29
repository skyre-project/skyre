// name: Setting_uAnimatedObjectsCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a90 is the setting "uAnimatedObjectsCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079a90[];

extern "C" void sub_141742b60() {
    DestroySetting<IniSettings>(uAnimatedObjectsCountInterior_BudgetCaps_Setting);
}
