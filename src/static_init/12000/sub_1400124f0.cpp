// name: Setting_uWaterMemoryInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b50 is the setting "uWaterMemoryInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b50[];
extern "C" void dtor_141743470();
extern "C" int atexit(void (*)());

extern "C" void sub_1400124f0() throw(...) {
    AddSetting<IniSettings>(g_142079b50);
    atexit(dtor_141743470);
}
