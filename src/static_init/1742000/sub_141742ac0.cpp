// name: Setting_uActorRefCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079a60 is the setting "uActorRefCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079a60[];

extern "C" void sub_141742ac0() {
    DestroySetting<IniSettings>(uActorRefCountInterior_BudgetCaps_Setting);
}
