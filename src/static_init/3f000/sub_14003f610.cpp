// name: Setting_fCombatRangedAttackHoldTimeAbsoluteMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b98 is the setting "fCombatRangedAttackHoldTimeAbsoluteMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b98[];
extern "C" void Setting_fCombatRangedAttackHoldTimeAbsoluteMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f610() throw(...) {
    AddSetting<GameSettings>(fCombatRangedAttackHoldTimeAbsoluteMin_Setting);
    atexit(Setting_fCombatRangedAttackHoldTimeAbsoluteMin_AtExit);
}
