// name: Setting_fCombatRangedAttackHoldTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b80 is the setting "fCombatRangedAttackHoldTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b80[];
extern "C" void Setting_fCombatRangedAttackHoldTimeMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f690() throw(...) {
    AddSetting<GameSettings>(fCombatRangedAttackHoldTimeMax_Setting);
    atexit(Setting_fCombatRangedAttackHoldTimeMax_AtExit);
}
