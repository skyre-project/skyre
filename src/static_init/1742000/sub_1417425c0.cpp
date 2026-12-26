// name: Setting_fMsActorRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079be0 is the setting "fMsActorRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079be0[];

extern "C" void sub_1417425c0() {
    DestroySetting<IniSettings>(DAT_142079be0);
}
