// name: Setting_fCombatSearchInvestigateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c20 is the setting "fCombatSearchInvestigateTime")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatSearchInvestigateTime[];
extern "C" void Setting_fCombatSearchInvestigateTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040490() throw(...) {
    AddSetting<GameSettings>(Setting_fCombatSearchInvestigateTime);
    crt_atexit(Setting_fCombatSearchInvestigateTime_AtExit);
}
