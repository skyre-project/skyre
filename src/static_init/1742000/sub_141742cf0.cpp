// name: Setting_uEmittersCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ac0 is the setting "uEmittersCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079ac0[];

extern "C" void sub_141742cf0() {
    DestroySetting<IniSettings>(DAT_142079ac0);
}
