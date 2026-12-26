// name: Setting_uTriangleCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079970 is the setting "uTriangleCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079970[];

extern "C" void sub_141743290() {
    DestroySetting<IniSettings>(DAT_142079970);
}
