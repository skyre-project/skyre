// name: Setting_uGeometryCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ad8 is the setting "uGeometryCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079ad8[];
extern "C" void dtor_141742d90();
extern "C" int atexit(void (*)());

extern "C" void sub_140011b50() throw(...) {
    AddSetting<IniSettings>(g_142079ad8);
    atexit(dtor_141742d90);
}
