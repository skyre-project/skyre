// name: Setting_bCombatPathSmoothing_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9fc0 is the setting "bCombatPathSmoothing:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b9fc0[];
extern "C" void dtor_1417a2bc0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b0770() throw(...) {
    AddSetting<IniSettings>(desc_1420b9fc0);
    atexit(dtor_1417a2bc0);
}
