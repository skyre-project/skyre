// name: Setting_fCombatStaminaRegenRateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1340 is the setting "fCombatStaminaRegenRateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1340[];
extern "C" void dtor_141751b10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029dc0() throw(...) {
    AddSetting<GameSettings>(fCombatStaminaRegenRateMult_Setting);
    crt_atexit(dtor_141751b10);
}
