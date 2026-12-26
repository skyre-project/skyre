// name: Setting_uLightExcessGeometryInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b80 is the setting "uLightExcessGeometryInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b80[];
extern "C" void dtor_141743010();
extern "C" int atexit(void (*)());

extern "C" void sub_140011ed0() throw(...) {
    AddSetting<IniSettings>(g_142079b80);
    atexit(dtor_141743010);
}
