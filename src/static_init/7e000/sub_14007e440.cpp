// name: Setting_sWeaponBreak_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0d8 is the setting "sWeaponBreak")
#include "types/SettingInit.h"
extern "C" char desc_1420ac0d8[];
extern "C" void dtor_141788c00();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e440() throw(...) {
    AddSetting<GameSettings>(desc_1420ac0d8);
    atexit(dtor_141788c00);
}
