// name: Setting_bCombatPathSprinting_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9fd8 is the setting "bCombatPathSprinting:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b9fd8[];
extern "C" void dtor_1417a2ca0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b0b10() throw(...) {
    AddSetting<IniSettings>(desc_1420b9fd8);
    atexit(dtor_1417a2ca0);
}
