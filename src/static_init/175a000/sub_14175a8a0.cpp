// name: Setting_fCombatCoverMidPointMaxRangeBuffer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2528 is the setting "fCombatCoverMidPointMaxRangeBuffer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2528[];

extern "C" void sub_14175a8a0() {
    DestroySetting<GameSettings>(fCombatCoverMidPointMaxRangeBuffer_Setting);
}
