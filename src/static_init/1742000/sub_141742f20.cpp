// name: Setting_uLightCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799e8 is the setting "uLightCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420799e8[];

extern "C" void sub_141742f20() {
    DestroySetting<IniSettings>(uLightCount_BudgetCaps_Setting);
}
