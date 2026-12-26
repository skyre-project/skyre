// name: Setting_fCombatAcquireWeaponDisarmedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fc8 is the setting "fCombatAcquireWeaponDisarmedTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3fc8[];
extern "C" void dtor_1417581e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a3fc8);
    atexit(dtor_1417581e0);
}
