// name: Setting_fCombatGroupCombatStrengthUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a51a8 is the setting "fCombatGroupCombatStrengthUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51a8[];
extern "C" void dtor_141764530();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400475e0() throw(...) {
    AddSetting<GameSettings>(fCombatGroupCombatStrengthUpdateTime_Setting);
    crt_atexit(dtor_141764530);
}
