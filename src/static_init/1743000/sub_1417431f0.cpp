// name: Setting_uTextureMemory_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799b8 is the setting "uTextureMemory:BudgetCaps")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420799b8[];

extern "C" void sub_1417431f0() {
    DestroySetting<IniSettings>(uTextureMemory_BudgetCaps_Setting);
}
