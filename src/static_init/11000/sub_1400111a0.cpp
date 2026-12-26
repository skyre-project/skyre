// name: Setting_fMsGeometryCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079c58 is the setting "fMsGeometryCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079c58[];
extern "C" void dtor_141742700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400111a0() throw(...) {
    AddSetting<IniSettings>(g_142079c58);
    atexit(dtor_141742700);
}
