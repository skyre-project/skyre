// name: Setting_uLightCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420799e8 is the setting "uLightCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420799e8[];
extern "C" void dtor_141742f20();
extern "C" int atexit(void (*)());

extern "C" void sub_140011d80() throw(...) {
    AddSetting<IniSettings>(g_1420799e8);
    atexit(dtor_141742f20);
}
