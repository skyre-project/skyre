// name: Setting_fCombatKillMoveDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f78 is the setting "fCombatKillMoveDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f78[];
extern "C" void dtor_1417648a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047b60() throw(...) {
    AddSetting<GameSettings>(fCombatKillMoveDamageMult_Setting);
    crt_atexit(dtor_1417648a0);
}
