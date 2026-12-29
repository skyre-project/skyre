// name: Setting_uTriangleCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079af0 is the setting "uTriangleCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079af0[];

extern "C" void sub_1417432e0() {
    DestroySetting<IniSettings>(uTriangleCountInterior_BudgetCaps_Setting);
}
