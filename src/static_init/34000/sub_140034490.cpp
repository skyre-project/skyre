// name: Setting_fCombatAcquireWeaponSearchSuccessDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4100 is the setting "fCombatAcquireWeaponSearchSuccessDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420a4100[];
extern "C" void dtor_1417585f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034490() throw(...) {
    AddSetting<GameSettings>(desc_1420a4100);
    atexit(dtor_1417585f0);
}
