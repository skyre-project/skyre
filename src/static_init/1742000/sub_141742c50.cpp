// name: Setting_uDecalCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b98 is the setting "uDecalCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079b98[];

extern "C" void sub_141742c50() {
    DestroySetting<IniSettings>(uDecalCountInterior_BudgetCaps_Setting);
}
