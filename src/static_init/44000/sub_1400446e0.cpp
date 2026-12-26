// name: Setting_fBlockAmountWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a71b8 is the setting "fBlockAmountWeaponMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a71b8[];
extern "C" void dtor_1417627d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400446e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a71b8);
    atexit(dtor_1417627d0);
}
