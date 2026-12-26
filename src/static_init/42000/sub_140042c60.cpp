// name: Setting_fAIExplosiveWeaponRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c80 is the setting "fAIExplosiveWeaponRangeMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7c80[];
extern "C" void dtor_141761740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042c60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7c80);
    atexit(dtor_141761740);
}
