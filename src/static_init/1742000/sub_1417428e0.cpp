// name: Setting_fMsTriangleCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c70 is the setting "fMsTriangleCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079c70[];

extern "C" void sub_1417428e0() {
    DestroySetting<IniSettings>(fMsTriangleCount_BudgetCaps_Setting);
}
