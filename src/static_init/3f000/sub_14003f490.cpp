// name: Setting_fCombatRangedAttackChanceLastAttackBonusTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b38 is the setting "fCombatRangedAttackChanceLastAttackBonusTime")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a1b38[];
extern "C" void Setting_fCombatRangedAttackChanceLastAttackBonusTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f490() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a1b38);
    atexit(Setting_fCombatRangedAttackChanceLastAttackBonusTime_AtExit);
}
