// name: Setting_fMsEmittersCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079c40 is the setting "fMsEmittersCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079c40[];
extern "C" void dtor_1417426b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140011120() throw(...) {
    AddSetting<IniSettings>(g_142079c40);
    atexit(dtor_1417426b0);
}
