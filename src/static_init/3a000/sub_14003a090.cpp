// name: Setting_fCombatFlankingGoalAngleFarMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a21f8 is the setting "fCombatFlankingGoalAngleFarMinDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a21f8[];
extern "C" void Setting_fCombatFlankingGoalAngleFarMinDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a090() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a21f8);
    atexit(Setting_fCombatFlankingGoalAngleFarMinDistance_AtExit);
}
