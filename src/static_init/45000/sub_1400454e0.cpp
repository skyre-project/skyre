// name: Setting_fCombatActiveCombatantAttackRangeDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4530 is the setting "fCombatActiveCombatantAttackRangeDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatActiveCombatantAttackRangeDistance[];
extern "C" void dtor_141763090();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400454e0() throw(...) {
    AddSetting<GameSettings>(Setting_fCombatActiveCombatantAttackRangeDistance);
    crt_atexit(dtor_141763090);
}
