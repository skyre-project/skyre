// name: Setting_fCombatFlankingGoalCheckDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a22b8 is the setting "fCombatFlankingGoalCheckDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a22b8[];
extern "C" void Setting_fCombatFlankingGoalCheckDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a210() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a22b8);
    atexit(Setting_fCombatFlankingGoalCheckDistanceMin_AtExit);
}
