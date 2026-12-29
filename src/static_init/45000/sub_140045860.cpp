// name: Setting_fCombatBoundWeaponDPSBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c20 is the setting "fCombatBoundWeaponDPSBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c20[];
extern "C" void dtor_1417632c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045860() throw(...) {
    AddSetting<GameSettings>(fCombatBoundWeaponDPSBonus_Setting);
    crt_atexit(dtor_1417632c0);
}
