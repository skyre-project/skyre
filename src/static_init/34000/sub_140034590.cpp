// name: Setting_fCombatAcquireWeaponUnarmedDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f80 is the setting "fCombatAcquireWeaponUnarmedDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f80[];
extern "C" void dtor_141758690();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034590() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f80);
    atexit(dtor_141758690);
}
