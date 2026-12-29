// name: Setting_fCombatInventoryMinRangeScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33b0 is the setting "fCombatInventoryMinRangeScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a33b0[];

extern "C" void sub_14175d500() {
    DestroySetting<GameSettings>(fCombatInventoryMinRangeScoreMult_Setting);
}
