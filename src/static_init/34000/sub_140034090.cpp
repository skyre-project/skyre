// name: Setting_fCombatAcquireWeaponMinimumTargetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a40a0 is the setting "fCombatAcquireWeaponMinimumTargetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a40a0[];
extern "C" void dtor_141758370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034090() throw(...) {
    AddSetting<GameSettings>(desc_1420a40a0);
    atexit(dtor_141758370);
}
