// name: Setting_fMsEmittersCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c40 is the setting "fMsEmittersCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079c40[];

extern "C" void sub_1417426b0() {
    DestroySetting<IniSettings>(fMsEmittersCount_BudgetCaps_Setting);
}
