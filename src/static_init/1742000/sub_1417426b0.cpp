// name: Setting_fMsEmittersCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c40 is the setting "fMsEmittersCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079c40[];

extern "C" void sub_1417426b0() {
    DestroySetting<IniSettings>(DAT_142079c40);
}
