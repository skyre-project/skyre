// name: Setting_fCombatAvoidThreatsChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4620 is the setting "fCombatAvoidThreatsChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4620[];
extern "C" void dtor_141763180();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045660() throw(...) {
    AddSetting<GameSettings>(fCombatAvoidThreatsChance_Setting);
    crt_atexit(dtor_141763180);
}
