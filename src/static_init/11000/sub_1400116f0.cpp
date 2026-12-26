// name: Setting_uActorRefCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420798e0 is the setting "uActorRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420798e0[];
extern "C" void dtor_141742a70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400116f0() throw(...) {
    AddSetting<IniSettings>(g_1420798e0);
    atexit(dtor_141742a70);
}
