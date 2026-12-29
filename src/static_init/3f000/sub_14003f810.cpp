// name: Setting_fCombatRangedAttackMaximumHoldTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bc8 is the setting "fCombatRangedAttackMaximumHoldTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1bc8[];
extern "C" void Setting_fCombatRangedAttackMaximumHoldTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f810() throw(...) {
    AddSetting<GameSettings>(fCombatRangedAttackMaximumHoldTime_Setting);
    atexit(Setting_fCombatRangedAttackMaximumHoldTime_AtExit);
}
