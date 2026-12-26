// name: Setting_fCombatAcquireWeaponRangedDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f20 is the setting "fCombatAcquireWeaponRangedDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f20[];
extern "C" void dtor_1417583c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034110() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f20);
    atexit(dtor_1417583c0);
}
