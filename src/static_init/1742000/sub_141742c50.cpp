// name: Setting_uDecalCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b98 is the setting "uDecalCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079b98[];

extern "C" void sub_141742c50() {
    DestroySetting<IniSettings>(DAT_142079b98);
}
