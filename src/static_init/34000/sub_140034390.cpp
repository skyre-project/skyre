// name: Setting_fCombatAcquireWeaponSearchFailedDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a40e8 is the setting "fCombatAcquireWeaponSearchFailedDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420a40e8[];
extern "C" void dtor_141758550();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034390() throw(...) {
    AddSetting<GameSettings>(desc_1420a40e8);
    atexit(dtor_141758550);
}
