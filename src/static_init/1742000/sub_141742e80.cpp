// name: Setting_uHavokTriCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a30 is the setting "uHavokTriCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079a30[];

extern "C" void sub_141742e80() {
    DestroySetting<IniSettings>(uHavokTriCount_BudgetCaps_Setting);
}
