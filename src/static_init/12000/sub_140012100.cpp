// name: Setting_uRefCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a48 is the setting "uRefCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a48[];
extern "C" void dtor_1417431a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140012100() throw(...) {
    AddSetting<IniSettings>(g_142079a48);
    atexit(dtor_1417431a0);
}
