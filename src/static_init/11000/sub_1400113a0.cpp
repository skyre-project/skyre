// name: Setting_fMsParticlesCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079c28 is the setting "fMsParticlesCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079c28[];
extern "C" void dtor_141742840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400113a0() throw(...) {
    AddSetting<IniSettings>(g_142079c28);
    atexit(dtor_141742840);
}
