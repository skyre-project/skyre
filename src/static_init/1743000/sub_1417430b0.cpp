// name: Setting_uParticlesCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079928 is the setting "uParticlesCount:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079928[];

extern "C" void sub_1417430b0() {
    DestroySetting<IniSettings>(uParticlesCount_BudgetCaps_Setting);
}
