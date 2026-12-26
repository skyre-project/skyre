// name: Setting_fMsDecalCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079cd0 is the setting "fMsDecalCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079cd0[];

extern "C" void sub_141742660() {
    DestroySetting<IniSettings>(DAT_142079cd0);
}
