// name: Setting_fCombatAcquireWeaponUnarmedDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f68 is the setting "fCombatAcquireWeaponUnarmedDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a3f68[];
extern "C" void dtor_1417586e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034610() throw(...) {
    AddSetting<GameSettings>(desc_1420a3f68);
    atexit(dtor_1417586e0);
}
