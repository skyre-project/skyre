// name: Setting_uLightCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b68 is the setting "uLightCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b68[];
extern "C" void dtor_141742f70();
extern "C" int atexit(void (*)());

extern "C" void sub_140011df0() throw(...) {
    AddSetting<IniSettings>(g_142079b68);
    atexit(dtor_141742f70);
}
