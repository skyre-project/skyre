// name: Setting_fCombatAcquireWeaponDisarmedDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f98 is the setting "fCombatAcquireWeaponDisarmedDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f98[];
extern "C" void dtor_141758190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033d90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f98);
    atexit(dtor_141758190);
}
