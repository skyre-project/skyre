// name: Setting_fCombatForwardAttackChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5da8 is the setting "fCombatForwardAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5da8[];
extern "C" void dtor_1417643f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400473e0() throw(...) {
    AddSetting<GameSettings>(fCombatForwardAttackChance_Setting);
    crt_atexit(dtor_1417643f0);
}
