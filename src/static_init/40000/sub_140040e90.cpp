// name: Setting_fCombatShoutShortRecoveryTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3050 is the setting "fCombatShoutShortRecoveryTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3050[];
extern "C" void Setting_fCombatShoutShortRecoveryTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040e90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3050);
    atexit(Setting_fCombatShoutShortRecoveryTime_AtExit);
}
