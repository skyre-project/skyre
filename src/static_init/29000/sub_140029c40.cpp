// name: Setting_fCombatHealthRegenRateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1310 is the setting "fCombatHealthRegenRateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1310[];
extern "C" void dtor_141751a20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029c40() throw(...) {
    AddSetting<GameSettings>(fCombatHealthRegenRateMult_Setting);
    crt_atexit(dtor_141751a20);
}
