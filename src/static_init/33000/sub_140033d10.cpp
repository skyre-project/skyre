// name: Setting_fCombatAcquireWeaponDisarmedDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fb0 is the setting "fCombatAcquireWeaponDisarmedDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a3fb0[];
extern "C" void dtor_141758140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033d10() throw(...) {
    AddSetting<GameSettings>(desc_1420a3fb0);
    atexit(dtor_141758140);
}
