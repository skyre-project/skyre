// name: Setting_fCombatRangedMinimumRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f58 is the setting "fCombatRangedMinimumRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1f58[];

extern "C" void sub_14175f6c0() {
    DestroySetting<GameSettings>(fCombatRangedMinimumRange_Setting);
}
