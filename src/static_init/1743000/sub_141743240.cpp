// name: Setting_uTextureMemoryInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079b38 is the setting "uTextureMemoryInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char DAT_142079b38[];

extern "C" void sub_141743240() {
    DestroySetting<IniSettings>(DAT_142079b38);
}
