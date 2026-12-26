// name: Setting_uParticlesCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079928 is the setting "uParticlesCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079928[];

extern "C" void sub_1417430b0() {
    DestroySetting<IniSettings>(DAT_142079928);
}
