// name: Setting_fCombatFlankingMaxTurnAngleGoal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2318 is the setting "fCombatFlankingMaxTurnAngleGoal")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2318[];
extern "C" void Setting_fCombatFlankingMaxTurnAngleGoal_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a410() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2318);
    atexit(Setting_fCombatFlankingMaxTurnAngleGoal_AtExit);
}
