// name: Setting_fMsParticlesCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c28 is the setting "fMsParticlesCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079c28[];

extern "C" void sub_141742840() {
    DestroySetting<IniSettings>(DAT_142079c28);
}
