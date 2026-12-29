// name: Setting_fCombatGroupOffensiveMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1598 is the setting "fCombatGroupOffensiveMultMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1598[];

extern "C" void sub_14175cbf0() {
    DestroySetting<GameSettings>(fCombatGroupOffensiveMultMin_Setting);
}
