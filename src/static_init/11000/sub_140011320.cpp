// name: Setting_fMsLightExcessGeometry_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079ca0 is the setting "fMsLightExcessGeometry:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079ca0[];
extern "C" void dtor_1417427f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140011320() throw(...) {
    AddSetting<IniSettings>(g_142079ca0);
    atexit(dtor_1417427f0);
}
