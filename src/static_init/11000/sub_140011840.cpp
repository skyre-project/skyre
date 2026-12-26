// name: Setting_uAnimatedObjectsCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a90 is the setting "uAnimatedObjectsCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a90[];
extern "C" void dtor_141742b60();
extern "C" int atexit(void (*)());

extern "C" void sub_140011840() throw(...) {
    AddSetting<IniSettings>(g_142079a90);
    atexit(dtor_141742b60);
}
