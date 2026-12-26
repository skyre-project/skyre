// name: Setting_fCombatAcquireWeaponCloseDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f50 is the setting "fCombatAcquireWeaponCloseDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f50[];
extern "C" void dtor_141758050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033b90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f50);
    atexit(dtor_141758050);
}
