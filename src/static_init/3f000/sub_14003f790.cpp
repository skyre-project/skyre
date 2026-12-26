// name: Setting_fCombatRangedAttackHoldTimeMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bb0 is the setting "fCombatRangedAttackHoldTimeMinDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1bb0[];
extern "C" void Setting_fCombatRangedAttackHoldTimeMinDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f790() throw(...) {
    AddSetting<GameSettings>(DAT_1420a1bb0);
    atexit(Setting_fCombatRangedAttackHoldTimeMinDistance_AtExit);
}
