// name: Setting_fCombatActiveCombatantLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4518 is the setting "fCombatActiveCombatantLastSeenTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4518[];

extern "C" void sub_1417630e0() {
    DestroySetting<GameSettings>(fCombatActiveCombatantLastSeenTime_Setting);
}
