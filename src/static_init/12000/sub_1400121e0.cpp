// name: Setting_uTextureMemoryInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b38 is the setting "uTextureMemoryInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b38[];
extern "C" void dtor_141743240();
extern "C" int atexit(void (*)());

extern "C" void sub_1400121e0() throw(...) {
    AddSetting<IniSettings>(g_142079b38);
    atexit(dtor_141743240);
}
