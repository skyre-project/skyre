// name: Setting_bDebugCombatAttackRange_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3f60 is the setting "bDebugCombatAttackRange:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b3f60[];
extern "C" void dtor_141790cd0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400913f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3f60);
    atexit(dtor_141790cd0);
}
