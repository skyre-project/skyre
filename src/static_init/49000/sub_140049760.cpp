// name: Setting_fCombatYieldRetryTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5160 is the setting "fCombatYieldRetryTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5160[];
extern "C" void dtor_141765a20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049760() throw(...) {
    AddSetting<GameSettings>(fCombatYieldRetryTime_Setting);
    crt_atexit(dtor_141765a20);
}
