// name: Setting_fMsRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bc8 is the setting "fMsRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079bc8[];

extern "C" void sub_141742890() {
    DestroySetting<IniSettings>(DAT_142079bc8);
}
