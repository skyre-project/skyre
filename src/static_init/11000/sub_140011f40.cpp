// name: Setting_uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079d18 is the setting "uLoadedAreaNonActorMemoryBudgetCap:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079d18[];
extern "C" void dtor_141743060();
extern "C" int atexit(void (*)());

extern "C" void sub_140011f40() throw(...) {
    AddSetting<IniSettings>(g_142079d18);
    atexit(dtor_141743060);
}
