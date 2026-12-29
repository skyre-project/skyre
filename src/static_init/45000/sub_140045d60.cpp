// name: Setting_fCombatDPSMeleeSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bf0 is the setting "fCombatDPSMeleeSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7bf0[];
extern "C" void dtor_1417635e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045d60() throw(...) {
    AddSetting<GameSettings>(fCombatDPSMeleeSpeedMult_Setting);
    crt_atexit(dtor_1417635e0);
}
