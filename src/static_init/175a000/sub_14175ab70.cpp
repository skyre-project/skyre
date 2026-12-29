// name: Setting_fCombatCoverSearchDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2630 is the setting "fCombatCoverSearchDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2630[];

extern "C" void sub_14175ab70() {
    DestroySetting<GameSettings>(fCombatCoverSearchDistanceMax_Setting);
}
