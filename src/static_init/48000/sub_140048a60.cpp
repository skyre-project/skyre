// name: Setting_fCombatSpeakAttackChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d30 is the setting "fCombatSpeakAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d30[];
extern "C" void dtor_141765200();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048a60() throw(...) {
    AddSetting<GameSettings>(fCombatSpeakAttackChance_Setting);
    crt_atexit(dtor_141765200);
}
