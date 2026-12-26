// name: Setting_uTextureMemory_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420799b8 is the setting "uTextureMemory:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420799b8[];
extern "C" void dtor_1417431f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140012170() throw(...) {
    AddSetting<IniSettings>(g_1420799b8);
    atexit(dtor_1417431f0);
}
