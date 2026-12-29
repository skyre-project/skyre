// name: Setting_fCombatShoutLongRecoveryTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3068 is the setting "fCombatShoutLongRecoveryTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3068[];
extern "C" void Setting_fCombatShoutLongRecoveryTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040d10() throw(...) {
    AddSetting<GameSettings>(fCombatShoutLongRecoveryTime_Setting);
    crt_atexit(Setting_fCombatShoutLongRecoveryTime_AtExit);
}
