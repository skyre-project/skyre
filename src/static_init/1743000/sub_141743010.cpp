// name: Setting_uLightExcessGeometryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b80 is the setting "uLightExcessGeometryInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079b80[];

extern "C" void sub_141743010() {
    DestroySetting<IniSettings>(uLightExcessGeometryInterior_BudgetCaps_Setting);
}
