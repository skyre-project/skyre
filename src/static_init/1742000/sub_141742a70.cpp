// name: Setting_uActorRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420798e0 is the setting "uActorRefCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420798e0[];

extern "C" void sub_141742a70() {
    DestroySetting<IniSettings>(uActorRefCount_BudgetCaps_Setting);
}
