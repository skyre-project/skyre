// name: Setting_uHavokTriCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bb0 is the setting "uHavokTriCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079bb0[];

extern "C" void sub_141742ed0() {
    DestroySetting<IniSettings>(DAT_142079bb0);
}
