// name: Setting_fCombatCoverMinimumRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25e8 is the setting "fCombatCoverMinimumRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a25e8[];

extern "C" void sub_14175a940() {
    DestroySetting<GameSettings>(fCombatCoverMinimumRange_Setting);
}
