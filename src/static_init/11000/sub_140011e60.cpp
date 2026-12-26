// name: Setting_uLightExcessGeometry_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079a00 is the setting "uLightExcessGeometry:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079a00[];
extern "C" void dtor_141742fc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140011e60() throw(...) {
    AddSetting<IniSettings>(g_142079a00);
    atexit(dtor_141742fc0);
}
