// name: Setting_fCombatAcquireWeaponMeleeScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4058 is the setting "fCombatAcquireWeaponMeleeScoreMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4058[];
extern "C" void dtor_1417582d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033f90() throw(...) {
    AddSetting<GameSettings>(desc_1420a4058);
    atexit(dtor_1417582d0);
}
