// name: Setting_uHavokTriCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079bb0 is the setting "uHavokTriCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079bb0[];
extern "C" void dtor_141742ed0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011d10() throw(...) {
    AddSetting<IniSettings>(g_142079bb0);
    atexit(dtor_141742ed0);
}
