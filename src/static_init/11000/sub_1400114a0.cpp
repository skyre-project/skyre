// name: Setting_fMsTriangleCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079c70 is the setting "fMsTriangleCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079c70[];
extern "C" void dtor_1417428e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400114a0() throw(...) {
    AddSetting<IniSettings>(g_142079c70);
    atexit(dtor_1417428e0);
}
