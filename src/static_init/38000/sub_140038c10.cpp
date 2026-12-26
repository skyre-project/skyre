// name: Setting_fCombatDiveBombSlowDownDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2738 is the setting "fCombatDiveBombSlowDownDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a2738[];
extern "C" void dtor_14175b2a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038c10() throw(...) {
    AddSetting<GameSettings>(g_1420a2738);
    atexit(dtor_14175b2a0);
}
