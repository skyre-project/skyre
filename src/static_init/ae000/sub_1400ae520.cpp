// name: Setting_bDebugCombat_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9d28 is the setting "bDebugCombat:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9d28[];
extern "C" void dtor_1417a1a20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ae520() throw(...) {
    AddSetting<IniSettings>(bDebugCombat_Combat_Setting);
    crt_atexit(dtor_1417a1a20);
}
