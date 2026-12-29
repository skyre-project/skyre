// name: Setting_uGeometryCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ad8 is the setting "uGeometryCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079ad8[];

extern "C" void sub_141742d90() {
    DestroySetting<IniSettings>(uGeometryCountInterior_BudgetCaps_Setting);
}
