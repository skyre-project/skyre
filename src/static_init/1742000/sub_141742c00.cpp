// name: Setting_uDecalCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a18 is the setting "uDecalCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079a18[];

extern "C" void sub_141742c00() {
    DestroySetting<IniSettings>(uDecalCount_BudgetCaps_Setting);
}
