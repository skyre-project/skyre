// name: Setting_fCombatRangedAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b08 is the setting "fCombatRangedAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b08[];
extern "C" void Setting_fCombatRangedAttackChanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f590() throw(...) {
    AddSetting<GameSettings>(fCombatRangedAttackChanceMin_Setting);
    atexit(Setting_fCombatRangedAttackChanceMin_AtExit);
}
