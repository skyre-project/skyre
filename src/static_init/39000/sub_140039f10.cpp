// name: Setting_fCombatFlankingGoalAngleFarMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a21e0 is the setting "fCombatFlankingGoalAngleFarMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a21e0[];
extern "C" void Setting_fCombatFlankingGoalAngleFarMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039f10() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a21e0);
    atexit(Setting_fCombatFlankingGoalAngleFarMax_AtExit);
}
