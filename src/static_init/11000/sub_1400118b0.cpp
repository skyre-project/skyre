// name: Setting_uCityLODBudgetAdjustment_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079d48 is the setting "uCityLODBudgetAdjustment:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079d48[];
extern "C" void dtor_141742bb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400118b0() throw(...) {
    AddSetting<IniSettings>(g_142079d48);
    atexit(dtor_141742bb0);
}
