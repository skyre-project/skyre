// name: Setting_fCombatAcquireWeaponCloseDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f38 is the setting "fCombatAcquireWeaponCloseDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f38[];
extern "C" void dtor_1417580a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033c10() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f38);
    atexit(dtor_1417580a0);
}
