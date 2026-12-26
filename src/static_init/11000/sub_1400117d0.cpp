// name: Setting_uAnimatedObjectsCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079910 is the setting "uAnimatedObjectsCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079910[];
extern "C" void dtor_141742b10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400117d0() throw(...) {
    AddSetting<IniSettings>(g_142079910);
    atexit(dtor_141742b10);
}
