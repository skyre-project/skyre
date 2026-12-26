// name: Setting_fCombatFlankingStepDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2270 is the setting "fCombatFlankingStepDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2270[];
extern "C" void Setting_fCombatFlankingStepDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a790() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2270);
    atexit(Setting_fCombatFlankingStepDistanceMin_AtExit);
}
