// name: Setting_uTriangleCount_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079970 is the setting "uTriangleCount:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_142079970[];
extern "C" void dtor_141743290();
extern "C" int atexit(void (*)());

extern "C" void sub_140012250() throw(...) {
    AddSetting<IniSettings>(g_142079970);
    atexit(dtor_141743290);
}
