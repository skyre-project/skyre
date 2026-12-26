// name: Setting_uDecalCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a18 is the setting "uDecalCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a18[];
extern "C" void dtor_141742c00();
extern "C" int atexit(void (*)());

extern "C" void sub_140011920() throw(...) {
    AddSetting<IniSettings>(g_142079a18);
    atexit(dtor_141742c00);
}
