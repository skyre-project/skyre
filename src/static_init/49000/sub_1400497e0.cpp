// name: Setting_fCombatYieldTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5148 is the setting "fCombatYieldTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5148[];
extern "C" void dtor_141765a70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400497e0() throw(...) {
    AddSetting<GameSettings>(fCombatYieldTime_Setting);
    crt_atexit(dtor_141765a70);
}
