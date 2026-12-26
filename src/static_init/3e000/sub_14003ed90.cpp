// name: Setting_fCombatPathingRetryWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d88 is the setting "fCombatPathingRetryWaitTime")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3d88[];
extern "C" void Setting_fCombatPathingRetryWaitTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ed90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3d88);
    atexit(Setting_fCombatPathingRetryWaitTime_AtExit);
}
