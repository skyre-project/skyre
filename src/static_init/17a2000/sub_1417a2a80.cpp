// name: Setting_fCombatSpeedValueFastWalk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f10 is the setting "fCombatSpeedValueFastWalk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9f10[];

extern "C" void sub_1417a2a80() {
    DestroySetting<GameSettings>(fCombatSpeedValueFastWalk_Setting);
}
