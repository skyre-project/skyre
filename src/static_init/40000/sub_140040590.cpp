// name: Setting_fCombatSearchLocationCheckTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ba8 is the setting "fCombatSearchLocationCheckTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ba8[];
extern "C" void Setting_fCombatSearchLocationCheckTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040590() throw(...) {
    AddSetting<GameSettings>(fCombatSearchLocationCheckTime_Setting);
    crt_atexit(Setting_fCombatSearchLocationCheckTime_AtExit);
}
