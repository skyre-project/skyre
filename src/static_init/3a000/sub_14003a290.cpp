// name: Setting_fCombatFlankingGoalCheckDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a22a0 is the setting "fCombatFlankingGoalCheckDistanceMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a22a0[];
extern "C" void Setting_fCombatFlankingGoalCheckDistanceMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a290() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a22a0);
    atexit(Setting_fCombatFlankingGoalCheckDistanceMult_AtExit);
}
