// name: Setting_fCombatAcquireWeaponTargetDistanceCheck_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a40b8 is the setting "fCombatAcquireWeaponTargetDistanceCheck")
#include "types/SettingInit.h"
extern "C" char desc_1420a40b8[];
extern "C" void dtor_141758640();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034510() throw(...) {
    AddSetting<GameSettings>(desc_1420a40b8);
    atexit(dtor_141758640);
}
