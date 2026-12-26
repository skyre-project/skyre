// name: Setting_uParticlesCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079928 is the setting "uParticlesCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079928[];
extern "C" void dtor_1417430b0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011fb0() throw(...) {
    AddSetting<IniSettings>(g_142079928);
    atexit(dtor_1417430b0);
}
