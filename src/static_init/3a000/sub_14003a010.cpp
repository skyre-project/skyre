// name: Setting_fCombatFlankingGoalAngleFarMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a21c8 is the setting "fCombatFlankingGoalAngleFarMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a21c8[];
extern "C" void Setting_fCombatFlankingGoalAngleFarMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a010() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a21c8);
    atexit(Setting_fCombatFlankingGoalAngleFarMin_AtExit);
}
