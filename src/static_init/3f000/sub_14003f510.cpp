// name: Setting_fCombatRangedAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b20 is the setting "fCombatRangedAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1b20[];
extern "C" void Setting_fCombatRangedAttackChanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f510() throw(...) {
    AddSetting<GameSettings>(DAT_1420a1b20);
    atexit(Setting_fCombatRangedAttackChanceMax_AtExit);
}
