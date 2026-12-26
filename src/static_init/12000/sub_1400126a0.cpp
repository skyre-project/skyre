// name: Setting_fBodyMorphWeaponAdjustMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079d78 is the setting "fBodyMorphWeaponAdjustMult")
#include "types/SettingInit.h"
extern "C" char Setting_fBodyMorphWeaponAdjustMult[];
extern "C" void dtor_141743580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400126a0() throw(...) {
    AddSetting<GameSettings>(Setting_fBodyMorphWeaponAdjustMult);
    atexit(dtor_141743580);
}
