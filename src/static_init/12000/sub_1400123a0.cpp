// name: Setting_uWaterCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079988 is the setting "uWaterCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079988[];
extern "C" void dtor_141743380();
extern "C" int atexit(void (*)());

extern "C" void sub_1400123a0() throw(...) {
    AddSetting<IniSettings>(g_142079988);
    atexit(dtor_141743380);
}
