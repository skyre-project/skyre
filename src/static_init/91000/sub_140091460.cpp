// name: Setting_bDebugCombatTargets_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3f48 is the setting "bDebugCombatTargets:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b3f48[];
extern "C" void dtor_141790d20();
extern "C" int atexit(void (*)());

extern "C" void sub_140091460() throw(...) {
    AddSetting<IniSettings>(desc_1420b3f48);
    atexit(dtor_141790d20);
}
