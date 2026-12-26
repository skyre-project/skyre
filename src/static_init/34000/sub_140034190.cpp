// name: Setting_fCombatAcquireWeaponRangedDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f08 is the setting "fCombatAcquireWeaponRangedDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f08[];
extern "C" void dtor_141758410();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034190() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f08);
    atexit(dtor_141758410);
}
