// name: Setting_fMsAnimatedObjectsCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c10 is the setting "fMsAnimatedObjectsCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079c10[];

extern "C" void sub_141742610() {
    DestroySetting<IniSettings>(fMsAnimatedObjectsCount_BudgetCaps_Setting);
}
