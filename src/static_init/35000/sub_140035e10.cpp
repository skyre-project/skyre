// name: Setting_fCombatAttackMovingStrikeAngleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1868 is the setting "fCombatAttackMovingStrikeAngleMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1868[];
extern "C" void dtor_1417595e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a1868);
    atexit(dtor_1417595e0);
}
