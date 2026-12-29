// name: Setting_fCombatSpeakPowerAttackChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d48 is the setting "fCombatSpeakPowerAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d48[];
extern "C" void dtor_1417652f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048be0() throw(...) {
    AddSetting<GameSettings>(fCombatSpeakPowerAttackChance_Setting);
    crt_atexit(dtor_1417652f0);
}
