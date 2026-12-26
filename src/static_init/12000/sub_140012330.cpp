// name: Setting_uWastelandLODBudgetAdjustment_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079d30 is the setting "uWastelandLODBudgetAdjustment:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079d30[];
extern "C" void dtor_141743330();
extern "C" int atexit(void (*)());

extern "C" void sub_140012330() throw(...) {
    AddSetting<IniSettings>(g_142079d30);
    atexit(dtor_141743330);
}
