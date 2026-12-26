// name: Setting_fCombatAttackMovingAttackReachMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1898 is the setting "fCombatAttackMovingAttackReachMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1898[];
extern "C" void dtor_141759590();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035d90() throw(...) {
    AddSetting<GameSettings>(desc_1420a1898);
    atexit(dtor_141759590);
}
