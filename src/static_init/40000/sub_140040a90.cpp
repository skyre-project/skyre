// name: Setting_fCombatSearchWanderDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b78 is the setting "fCombatSearchWanderDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b78[];
extern "C" void Setting_fCombatSearchWanderDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040a90() throw(...) {
    AddSetting<GameSettings>(fCombatSearchWanderDistance_Setting);
    crt_atexit(Setting_fCombatSearchWanderDistance_AtExit);
}
