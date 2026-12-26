// name: Setting_fCombatFlankingStepDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2288 is the setting "fCombatFlankingStepDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2288[];
extern "C" void Setting_fCombatFlankingStepDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a710() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2288);
    atexit(Setting_fCombatFlankingStepDistanceMax_AtExit);
}
