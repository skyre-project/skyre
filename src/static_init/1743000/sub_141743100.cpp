// name: Setting_uParticlesCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079aa8 is the setting "uParticlesCountInterior:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079aa8[];

extern "C" void sub_141743100() {
    DestroySetting<IniSettings>(uParticlesCountInterior_BudgetCaps_Setting);
}
