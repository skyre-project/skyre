// name: Setting_uGeometryMemoryInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b20 is the setting "uGeometryMemoryInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b20[];
extern "C" void dtor_141742e30();
extern "C" int atexit(void (*)());

extern "C" void sub_140011c30() throw(...) {
    AddSetting<IniSettings>(g_142079b20);
    atexit(dtor_141742e30);
}
