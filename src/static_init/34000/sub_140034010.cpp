// name: Setting_fCombatAcquireWeaponMinimumScoreMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4070 is the setting "fCombatAcquireWeaponMinimumScoreMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4070[];
extern "C" void dtor_141758320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034010() throw(...) {
    AddSetting<GameSettings>(desc_1420a4070);
    atexit(dtor_141758320);
}
