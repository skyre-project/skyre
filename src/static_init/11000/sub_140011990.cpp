// name: Setting_uDecalCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b98 is the setting "uDecalCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b98[];
extern "C" void dtor_141742c50();
extern "C" int atexit(void (*)());

extern "C" void sub_140011990() throw(...) {
    AddSetting<IniSettings>(g_142079b98);
    atexit(dtor_141742c50);
}
