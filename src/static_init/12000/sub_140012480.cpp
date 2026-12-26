// name: Setting_uWaterMemory_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 1420799d0 is the setting "uWaterMemory:BudgetCaps")
#include "types/SettingInit.h"
extern "C" char g_1420799d0[];
extern "C" void dtor_141743420();
extern "C" int atexit(void (*)());

extern "C" void sub_140012480() throw(...) {
    AddSetting<IniSettings>(g_1420799d0);
    atexit(dtor_141743420);
}
