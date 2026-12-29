// name: Setting_fCombatCoverMinimumActiveRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2600 is the setting "fCombatCoverMinimumActiveRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2600[];

extern "C" void sub_14175a8f0() {
    DestroySetting<GameSettings>(fCombatCoverMinimumActiveRange_Setting);
}
