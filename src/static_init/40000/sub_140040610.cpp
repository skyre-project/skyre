// name: Setting_fCombatSearchLocationInitialCheckTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bc0 is the setting "fCombatSearchLocationInitialCheckTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3bc0[];
extern "C" void Setting_fCombatSearchLocationInitialCheckTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040610() throw(...) {
    AddSetting<GameSettings>(fCombatSearchLocationInitialCheckTime_Setting);
    crt_atexit(Setting_fCombatSearchLocationInitialCheckTime_AtExit);
}
