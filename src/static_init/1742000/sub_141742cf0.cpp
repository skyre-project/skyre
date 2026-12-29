// name: Setting_uEmittersCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ac0 is the setting "uEmittersCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079ac0[];

extern "C" void sub_141742cf0() {
    DestroySetting<IniSettings>(uEmittersCountInterior_BudgetCaps_Setting);
}
