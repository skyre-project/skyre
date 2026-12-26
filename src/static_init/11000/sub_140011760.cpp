// name: Setting_uActorRefCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a60 is the setting "uActorRefCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a60[];
extern "C" void dtor_141742ac0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011760() throw(...) {
    AddSetting<IniSettings>(g_142079a60);
    atexit(dtor_141742ac0);
}
