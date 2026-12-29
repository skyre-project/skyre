// name: Setting_fCombatDetectionLowPriorityDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39e0 is the setting "fCombatDetectionLowPriorityDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a39e0[];

extern "C" void sub_14175b070() {
    DestroySetting<GameSettings>(fCombatDetectionLowPriorityDistance_Setting);
}
