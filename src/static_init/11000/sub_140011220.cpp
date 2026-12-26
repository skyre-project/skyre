// name: Setting_fMsHavokTriCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ce8 is the setting "fMsHavokTriCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079ce8[];
extern "C" void dtor_141742750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140011220() throw(...) {
    AddSetting<IniSettings>(g_142079ce8);
    atexit(dtor_141742750);
}
