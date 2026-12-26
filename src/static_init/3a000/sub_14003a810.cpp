// name: Setting_fCombatFlankingStepDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2258 is the setting "fCombatFlankingStepDistanceMult")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2258[];
extern "C" void Setting_fCombatFlankingStepDistanceMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a810() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2258);
    atexit(Setting_fCombatFlankingStepDistanceMult_AtExit);
}
