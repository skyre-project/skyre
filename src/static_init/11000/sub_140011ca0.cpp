// name: Setting_uHavokTriCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a30 is the setting "uHavokTriCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a30[];
extern "C" void dtor_141742e80();
extern "C" int atexit(void (*)());

extern "C" void sub_140011ca0() throw(...) {
    AddSetting<IniSettings>(g_142079a30);
    atexit(dtor_141742e80);
}
