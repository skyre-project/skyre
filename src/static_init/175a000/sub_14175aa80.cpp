// name: Setting_fCombatCoverRangeMinActiveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25b8 is the setting "fCombatCoverRangeMinActiveMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a25b8[];

extern "C" void sub_14175aa80() {
    DestroySetting<GameSettings>(fCombatCoverRangeMinActiveMult_Setting);
}
