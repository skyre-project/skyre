// name: Setting_fCombatAcquireWeaponScoreRatioMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a40d0 is the setting "fCombatAcquireWeaponScoreRatioMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a40d0[];
extern "C" void dtor_141758500();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034310() throw(...) {
    AddSetting<GameSettings>(desc_1420a40d0);
    atexit(dtor_141758500);
}
