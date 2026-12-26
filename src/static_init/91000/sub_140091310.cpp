// name: Setting_bDebugCombatAimLocations_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3f30 is the setting "bDebugCombatAimLocations:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b3f30[];
extern "C" void dtor_141790c30();
extern "C" int atexit(void (*)());

extern "C" void sub_140091310() throw(...) {
    AddSetting<IniSettings>(desc_1420b3f30);
    atexit(dtor_141790c30);
}
