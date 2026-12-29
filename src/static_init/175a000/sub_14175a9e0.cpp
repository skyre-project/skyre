// name: Setting_fCombatCoverRangeMaxActiveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25d0 is the setting "fCombatCoverRangeMaxActiveMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a25d0[];

extern "C" void sub_14175a9e0() {
    DestroySetting<GameSettings>(fCombatCoverRangeMaxActiveMult_Setting);
}
