// name: Setting_fMsAnimatedObjectsCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079c10 is the setting "fMsAnimatedObjectsCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079c10[];
extern "C" void dtor_141742610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140011020() throw(...) {
    AddSetting<IniSettings>(g_142079c10);
    atexit(dtor_141742610);
}
