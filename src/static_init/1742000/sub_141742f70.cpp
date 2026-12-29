// name: Setting_uLightCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b68 is the setting "uLightCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079b68[];

extern "C" void sub_141742f70() {
    DestroySetting<IniSettings>(uLightCountInterior_BudgetCaps_Setting);
}
