// name: Setting_fMsDecalCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079cd0 is the setting "fMsDecalCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079cd0[];
extern "C" void dtor_141742660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400110a0() throw(...) {
    AddSetting<IniSettings>(g_142079cd0);
    atexit(dtor_141742660);
}
