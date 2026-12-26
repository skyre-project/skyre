// name: Setting_fCombatStealthPointRegenAttackedWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3860 is the setting "fCombatStealthPointRegenAttackedWaitTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3860[];
extern "C" void Setting_fCombatStealthPointRegenAttackedWaitTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041290() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3860);
    atexit(Setting_fCombatStealthPointRegenAttackedWaitTime_AtExit);
}
