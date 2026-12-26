// name: Setting_uTriangleCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079af0 is the setting "uTriangleCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079af0[];
extern "C" void dtor_1417432e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400122c0() throw(...) {
    AddSetting<IniSettings>(g_142079af0);
    atexit(dtor_1417432e0);
}
