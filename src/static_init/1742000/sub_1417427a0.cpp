// name: Setting_fMsLightCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079cb8 is the setting "fMsLightCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079cb8[];

extern "C" void sub_1417427a0() {
    DestroySetting<IniSettings>(DAT_142079cb8);
}
