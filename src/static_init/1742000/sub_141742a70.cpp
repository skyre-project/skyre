// name: Setting_uActorRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420798e0 is the setting "uActorRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_1420798e0[];

extern "C" void sub_141742a70() {
    DestroySetting<IniSettings>(DAT_1420798e0);
}
