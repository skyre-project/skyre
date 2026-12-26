// name: Setting_uLightExcessGeometryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b80 is the setting "uLightExcessGeometryInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079b80[];

extern "C" void sub_141743010() {
    DestroySetting<IniSettings>(DAT_142079b80);
}
