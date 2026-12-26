// name: Setting_fCombatAcquireWeaponScoreCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ff8 is the setting "fCombatAcquireWeaponScoreCostMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a3ff8[];
extern "C" void dtor_1417584b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034290() throw(...) {
    AddSetting<GameSettings>(desc_1420a3ff8);
    atexit(dtor_1417584b0);
}
