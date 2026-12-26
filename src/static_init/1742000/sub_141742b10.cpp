// name: Setting_uAnimatedObjectsCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079910 is the setting "uAnimatedObjectsCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079910[];

extern "C" void sub_141742b10() {
    DestroySetting<IniSettings>(DAT_142079910);
}
