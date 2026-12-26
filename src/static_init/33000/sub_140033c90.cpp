// name: Setting_fCombatAcquireWeaponDisarmedAcquireTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fe0 is the setting "fCombatAcquireWeaponDisarmedAcquireTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3fe0[];
extern "C" void dtor_1417580f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033c90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3fe0);
    atexit(dtor_1417580f0);
}
