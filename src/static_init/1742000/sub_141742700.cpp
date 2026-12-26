// name: Setting_fMsGeometryCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c58 is the setting "fMsGeometryCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079c58[];

extern "C" void sub_141742700() {
    DestroySetting<IniSettings>(DAT_142079c58);
}
