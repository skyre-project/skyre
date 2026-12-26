// name: Setting_uWastelandLODBudgetAdjustment_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079d30 is the setting "uWastelandLODBudgetAdjustment:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079d30[];

extern "C" void sub_141743330() {
    DestroySetting<IniSettings>(DAT_142079d30);
}
