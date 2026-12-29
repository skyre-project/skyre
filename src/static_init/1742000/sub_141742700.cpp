// name: Setting_fMsGeometryCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c58 is the setting "fMsGeometryCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079c58[];

extern "C" void sub_141742700() {
    DestroySetting<IniSettings>(fMsGeometryCount_BudgetCaps_Setting);
}
