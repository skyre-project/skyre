// name: Setting_fCombatStealthPointRegenDetectedEventWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3878 is the setting "fCombatStealthPointRegenDetectedEventWaitTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3878[];
extern "C" void Setting_fCombatStealthPointRegenDetectedEventWaitTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041310() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3878);
    atexit(Setting_fCombatStealthPointRegenDetectedEventWaitTime_AtExit);
}
