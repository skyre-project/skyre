// name: Setting_fCombatSearchLookTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c38 is the setting "fCombatSearchLookTime")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatSearchLookTime[];
extern "C" void Setting_fCombatSearchLookTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040790() throw(...) {
    AddSetting<GameSettings>(Setting_fCombatSearchLookTime);
    crt_atexit(Setting_fCombatSearchLookTime_AtExit);
}
