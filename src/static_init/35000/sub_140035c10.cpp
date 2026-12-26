// name: Setting_fCombatAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1730 is the setting "fCombatAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1730[];
extern "C" void dtor_1417594a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035c10() throw(...) {
    AddSetting<GameSettings>(desc_1420a1730);
    atexit(dtor_1417594a0);
}
