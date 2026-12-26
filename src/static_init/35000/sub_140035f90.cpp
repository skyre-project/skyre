// name: Setting_fCombatAttackStrikeAngleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1850 is the setting "fCombatAttackStrikeAngleMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1850[];
extern "C" void dtor_1417596d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035f90() throw(...) {
    AddSetting<GameSettings>(desc_1420a1850);
    atexit(dtor_1417596d0);
}
