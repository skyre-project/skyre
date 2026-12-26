// name: Setting_uGeometryMemory_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420799a0 is the setting "uGeometryMemory:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420799a0[];
extern "C" void dtor_141742de0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011bc0() throw(...) {
    AddSetting<IniSettings>(g_1420799a0);
    atexit(dtor_141742de0);
}
