// name: Setting_fMsRefCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079bc8 is the setting "fMsRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079bc8[];
extern "C" void dtor_141742890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140011420() throw(...) {
    AddSetting<IniSettings>(g_142079bc8);
    atexit(dtor_141742890);
}
