// name: Setting_fCombatDialogueDeathDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ef0 is the setting "fCombatDialogueDeathDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ef0[];
extern "C" void dtor_141763d10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400468e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueDeathDistanceMult_Setting);
    crt_atexit(dtor_141763d10);
}
