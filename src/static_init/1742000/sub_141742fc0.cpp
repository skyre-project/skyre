// name: Setting_uLightExcessGeometry_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a00 is the setting "uLightExcessGeometry:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079a00[];

extern "C" void sub_141742fc0() {
    DestroySetting<IniSettings>(DAT_142079a00);
}
