// name: Setting_fCombatSearchStartWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ae8 is the setting "fCombatSearchStartWaitTime")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatSearchStartWaitTime[];
extern "C" void Setting_fCombatSearchStartWaitTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040990() throw(...) {
    AddSetting<GameSettings>(Setting_fCombatSearchStartWaitTime);
    crt_atexit(Setting_fCombatSearchStartWaitTime_AtExit);
}
