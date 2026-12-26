// name: Setting_fCombatAcquireWeaponReachDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4028 is the setting "fCombatAcquireWeaponReachDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a4028[];
extern "C" void dtor_141758460();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034210() throw(...) {
    AddSetting<GameSettings>(desc_1420a4028);
    atexit(dtor_141758460);
}
