// name: Setting_uLightCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799e8 is the setting "uLightCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_1420799e8[];

extern "C" void sub_141742f20() {
    DestroySetting<IniSettings>(DAT_1420799e8);
}
