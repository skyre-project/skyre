// name: Setting_fCombatFlankingGoalCheckDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a22d0 is the setting "fCombatFlankingGoalCheckDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a22d0[];
extern "C" void Setting_fCombatFlankingGoalCheckDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a190() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a22d0);
    atexit(Setting_fCombatFlankingGoalCheckDistanceMax_AtExit);
}
