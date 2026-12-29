// name: Setting_fMsLightExcessGeometry_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ca0 is the setting "fMsLightExcessGeometry:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079ca0[];

extern "C" void sub_1417427f0() {
    DestroySetting<IniSettings>(fMsLightExcessGeometry_BudgetCaps_Setting);
}
