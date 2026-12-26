// name: Setting_uEmittersCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079940 is the setting "uEmittersCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079940[];
extern "C" void dtor_141742ca0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011a00() throw(...) {
    AddSetting<IniSettings>(g_142079940);
    atexit(dtor_141742ca0);
}
