// name: Setting_fCombatStrengthUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5178 is the setting "fCombatStrengthUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5178[];
extern "C" void dtor_141765520();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048f60() throw(...) {
    AddSetting<GameSettings>(fCombatStrengthUpdateTime_Setting);
    crt_atexit(dtor_141765520);
}
