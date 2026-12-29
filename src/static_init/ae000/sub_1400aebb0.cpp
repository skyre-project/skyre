// name: Setting_bDebugCombatTextColorDark_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9e00 is the setting "bDebugCombatTextColorDark:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9e00[];
extern "C" void dtor_1417a1c60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400aebb0() throw(...) {
    AddSetting<IniSettings>(bDebugCombatTextColorDark_Combat_Setting);
    crt_atexit(dtor_1417a1c60);
}
