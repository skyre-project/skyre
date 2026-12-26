// name: Setting_uGeometryCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079958 is the setting "uGeometryCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079958[];
extern "C" void dtor_141742d40();
extern "C" int atexit(void (*)());

extern "C" void sub_140011ae0() throw(...) {
    AddSetting<IniSettings>(g_142079958);
    atexit(dtor_141742d40);
}
