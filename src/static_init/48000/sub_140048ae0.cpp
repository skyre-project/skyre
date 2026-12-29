// name: Setting_fCombatSpeakHitChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d78 is the setting "fCombatSpeakHitChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d78[];
extern "C" void dtor_141765250();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048ae0() throw(...) {
    AddSetting<GameSettings>(fCombatSpeakHitChance_Setting);
    crt_atexit(dtor_141765250);
}
