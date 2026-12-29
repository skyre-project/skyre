// name: Setting_fCombatDamageScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4350 is the setting "fCombatDamageScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4350[];
extern "C" void dtor_1417636d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045ee0() throw(...) {
    AddSetting<GameSettings>(fCombatDamageScale_Setting);
    crt_atexit(dtor_1417636d0);
}
