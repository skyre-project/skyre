// name: Setting_fCombatStealthPointRegenAlertWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3890 is the setting "fCombatStealthPointRegenAlertWaitTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3890[];
extern "C" void Setting_fCombatStealthPointRegenAlertWaitTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041210() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3890);
    atexit(Setting_fCombatStealthPointRegenAlertWaitTime_AtExit);
}
