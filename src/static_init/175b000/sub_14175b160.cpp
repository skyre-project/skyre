// name: Setting_fCombatDetectionVeryLowPriorityDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39f8 is the setting "fCombatDetectionVeryLowPriorityDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a39f8[];

extern "C" void sub_14175b160() {
    DestroySetting<GameSettings>(fCombatDetectionVeryLowPriorityDistance_Setting);
}
