// name: Setting_fCombatSelectTargetUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16d0 is the setting "fCombatSelectTargetUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a16d0[];

extern "C" void sub_141760250() {
    DestroySetting<GameSettings>(fCombatSelectTargetUpdateTime_Setting);
}
