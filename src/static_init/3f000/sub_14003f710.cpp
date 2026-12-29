// name: Setting_fCombatRangedAttackHoldTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b68 is the setting "fCombatRangedAttackHoldTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b68[];
extern "C" void Setting_fCombatRangedAttackHoldTimeMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f710() throw(...) {
    AddSetting<GameSettings>(fCombatRangedAttackHoldTimeMin_Setting);
    atexit(Setting_fCombatRangedAttackHoldTimeMin_AtExit);
}
