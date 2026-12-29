// name: Setting_fCombatEnvironmentBloodChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e88 is the setting "fCombatEnvironmentBloodChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e88[];
extern "C" void dtor_1417641c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047060() throw(...) {
    AddSetting<GameSettings>(fCombatEnvironmentBloodChance_Setting);
    crt_atexit(dtor_1417641c0);
}
