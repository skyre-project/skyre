// name: Setting_fCombatBlockAttackStrikeAngleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a19d0 is the setting "fCombatBlockAttackStrikeAngleMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a19d0[];
extern "C" void dtor_1417599a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036410() throw(...) {
    AddSetting<GameSettings>(desc_1420a19d0);
    atexit(dtor_1417599a0);
}
