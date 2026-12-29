// name: Setting_fMsActorRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079be0 is the setting "fMsActorRefCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079be0[];

extern "C" void sub_1417425c0() {
    DestroySetting<IniSettings>(fMsActorRefCount_BudgetCaps_Setting);
}
