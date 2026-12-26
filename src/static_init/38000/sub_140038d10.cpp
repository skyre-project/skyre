// name: Setting_fCombatDodgeAcceptableThreatScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3710 is the setting "fCombatDodgeAcceptableThreatScoreMult")
#include "types/SettingInit.h"
extern "C" char g_1420a3710[];
extern "C" void dtor_14175b340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038d10() throw(...) {
    AddSetting<GameSettings>(g_1420a3710);
    atexit(dtor_14175b340);
}
