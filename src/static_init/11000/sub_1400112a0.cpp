// name: Setting_fMsLightCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079cb8 is the setting "fMsLightCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079cb8[];
extern "C" void dtor_1417427a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400112a0() throw(...) {
    AddSetting<IniSettings>(g_142079cb8);
    atexit(dtor_1417427a0);
}
