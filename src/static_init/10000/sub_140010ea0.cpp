// name: Setting_fMaxMsUsagePerFrame_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079d00 is the setting "fMaxMsUsagePerFrame:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079d00[];
extern "C" void dtor_141742520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010ea0() throw(...) {
    AddSetting<IniSettings>(g_142079d00);
    atexit(dtor_141742520);
}
