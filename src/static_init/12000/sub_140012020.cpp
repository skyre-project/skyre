// name: Setting_uParticlesCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079aa8 is the setting "uParticlesCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079aa8[];
extern "C" void dtor_141743100();
extern "C" int atexit(void (*)());

extern "C" void sub_140012020() throw(...) {
    AddSetting<IniSettings>(g_142079aa8);
    atexit(dtor_141743100);
}
