// name: Setting_uActiveRefCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a78 is the setting "uActiveRefCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a78[];
extern "C" void dtor_1417429d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011610() throw(...) {
    AddSetting<IniSettings>(g_142079a78);
    atexit(dtor_1417429d0);
}
