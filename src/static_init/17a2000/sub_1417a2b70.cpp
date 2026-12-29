// name: Setting_fCombatSpeedValueWalk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9ef8 is the setting "fCombatSpeedValueWalk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9ef8[];

extern "C" void sub_1417a2b70() {
    DestroySetting<GameSettings>(fCombatSpeedValueWalk_Setting);
}
