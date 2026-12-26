// name: Setting_fCombatFlankingGoalAngleNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2228 is the setting "fCombatFlankingGoalAngleNear")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2228[];
extern "C" void Setting_fCombatFlankingGoalAngleNear_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a110() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2228);
    atexit(Setting_fCombatFlankingGoalAngleNear_AtExit);
}
