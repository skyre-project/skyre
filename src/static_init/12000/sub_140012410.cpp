// name: Setting_uWaterCountInterior_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079b08 is the setting "uWaterCountInterior:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079b08[];
extern "C" void dtor_1417433d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140012410() throw(...) {
    AddSetting<IniSettings>(g_142079b08);
    atexit(dtor_1417433d0);
}
