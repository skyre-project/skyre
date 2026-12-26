// name: Setting_fMsWaterCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079c88 is the setting "fMsWaterCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079c88[];
extern "C" void dtor_141742930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140011520() throw(...) {
    AddSetting<IniSettings>(g_142079c88);
    atexit(dtor_141742930);
}
