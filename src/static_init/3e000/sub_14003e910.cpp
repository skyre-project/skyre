// name: Setting_fCombatPathingGoalRayCastPathDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e30 is the setting "fCombatPathingGoalRayCastPathDistance")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a3e30[];
extern "C" void Setting_fCombatPathingGoalRayCastPathDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003e910() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a3e30);
    atexit(Setting_fCombatPathingGoalRayCastPathDistance_AtExit);
}
