// name: Setting_fMsActorRefCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079be0 is the setting "fMsActorRefCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079be0[];
extern "C" void dtor_1417425c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140010fa0() throw(...) {
    AddSetting<IniSettings>(g_142079be0);
    atexit(dtor_1417425c0);
}
