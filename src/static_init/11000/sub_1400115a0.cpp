// name: Setting_uActiveRefCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420798f8 is the setting "uActiveRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420798f8[];
extern "C" void dtor_141742980();
extern "C" int atexit(void (*)());

extern "C" void sub_1400115a0() throw(...) {
    AddSetting<IniSettings>(g_1420798f8);
    atexit(dtor_141742980);
}
