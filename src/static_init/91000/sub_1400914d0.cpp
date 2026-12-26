// name: Setting_bDebugCombatUnreachableLocations_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3f18 is the setting "bDebugCombatUnreachableLocations:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b3f18[];
extern "C" void dtor_141790d70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400914d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3f18);
    atexit(dtor_141790d70);
}
