// name: Setting_fMsActiveRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bf8 is the setting "fMsActiveRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079bf8[];

extern "C" void sub_141742570() {
    DestroySetting<IniSettings>(DAT_142079bf8);
}
