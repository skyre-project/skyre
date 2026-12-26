// name: Setting_uGeometryCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079958 is the setting "uGeometryCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079958[];

extern "C" void sub_141742d40() {
    DestroySetting<IniSettings>(DAT_142079958);
}
