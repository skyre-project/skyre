// name: Setting_uActorMemoryBudgetCap_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079d60 is the setting "uActorMemoryBudgetCap:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079d60[];
extern "C" void dtor_141742a20();
extern "C" int atexit(void (*)());

extern "C" void sub_140011680() throw(...) {
    AddSetting<IniSettings>(g_142079d60);
    atexit(dtor_141742a20);
}
