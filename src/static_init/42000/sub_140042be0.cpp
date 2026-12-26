// name: Setting_fAIExplosiveWeaponDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c68 is the setting "fAIExplosiveWeaponDamageMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7c68[];
extern "C" void dtor_1417616f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042be0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7c68);
    atexit(dtor_1417616f0);
}
