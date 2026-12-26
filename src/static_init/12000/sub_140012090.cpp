// name: Setting_uRefCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420798c8 is the setting "uRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420798c8[];
extern "C" void dtor_141743150();
extern "C" int atexit(void (*)());

extern "C" void sub_140012090() throw(...) {
    AddSetting<IniSettings>(g_1420798c8);
    atexit(dtor_141743150);
}
