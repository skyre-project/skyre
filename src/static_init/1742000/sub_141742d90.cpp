// name: Setting_uGeometryCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ad8 is the setting "uGeometryCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079ad8[];

extern "C" void sub_141742d90() {
    DestroySetting<IniSettings>(DAT_142079ad8);
}
