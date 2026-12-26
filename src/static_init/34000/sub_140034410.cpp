// name: Setting_fCombatAcquireWeaponSearchRadiusBuffer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4040 is the setting "fCombatAcquireWeaponSearchRadiusBuffer")
#include "types/SettingInit.h"
extern "C" char desc_1420a4040[];
extern "C" void dtor_1417585a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034410() throw(...) {
    AddSetting<GameSettings>(desc_1420a4040);
    atexit(dtor_1417585a0);
}
