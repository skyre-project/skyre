// name: Setting_fCombatAcquireWeaponAmmoMinimumScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4088 is the setting "fCombatAcquireWeaponAmmoMinimumScoreMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4088[];
extern "C" void dtor_141757fb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033a90() throw(...) {
    AddSetting<GameSettings>(desc_1420a4088);
    atexit(dtor_141757fb0);
}
