// name: Setting_fMsActiveRefCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079bf8 is the setting "fMsActiveRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079bf8[];
extern "C" void dtor_141742570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010f20() throw(...) {
    AddSetting<IniSettings>(g_142079bf8);
    atexit(dtor_141742570);
}
