// name: Setting_bDisableCombatDialogue_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9770 is the setting "bDisableCombatDialogue:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9770[];
extern "C" void dtor_1417a13a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400adda0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b9770);
    crt_atexit(dtor_1417a13a0);
}
