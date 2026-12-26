// name: Setting_uEmittersCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ac0 is the setting "uEmittersCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079ac0[];
extern "C" void dtor_141742cf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011a70() throw(...) {
    AddSetting<IniSettings>(g_142079ac0);
    atexit(dtor_141742cf0);
}
