// name: Setting_fCombatShoutReleaseTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3038 is the setting "fCombatShoutReleaseTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3038[];
extern "C" void Setting_fCombatShoutReleaseTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040e10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3038);
    atexit(Setting_fCombatShoutReleaseTime_AtExit);
}
