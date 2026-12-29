// name: Setting_fCombatCoverSecondaryThreatLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2570 is the setting "fCombatCoverSecondaryThreatLastSeenTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2570[];

extern "C" void sub_14175ac60() {
    DestroySetting<GameSettings>(fCombatCoverSecondaryThreatLastSeenTime_Setting);
}
