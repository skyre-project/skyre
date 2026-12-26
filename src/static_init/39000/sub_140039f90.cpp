// name: Setting_fCombatFlankingGoalAngleFarMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2210 is the setting "fCombatFlankingGoalAngleFarMaxDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2210[];
extern "C" void Setting_fCombatFlankingGoalAngleFarMaxDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039f90() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2210);
    atexit(Setting_fCombatFlankingGoalAngleFarMaxDistance_AtExit);
}
