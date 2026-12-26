// name: Setting_fCombatStealthPointRegenLostWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a38a8 is the setting "fCombatStealthPointRegenLostWaitTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a38a8[];
extern "C" void Setting_fCombatStealthPointRegenLostWaitTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041390() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a38a8);
    atexit(Setting_fCombatStealthPointRegenLostWaitTime_AtExit);
}
