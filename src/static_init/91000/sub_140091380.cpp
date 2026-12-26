// name: Setting_bDebugCombatArea_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3f00 is the setting "bDebugCombatArea:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b3f00[];
extern "C" void dtor_141790c80();
extern "C" int atexit(void (*)());

extern "C" void sub_140091380() throw(...) {
    AddSetting<IniSettings>(desc_1420b3f00);
    atexit(dtor_141790c80);
}
