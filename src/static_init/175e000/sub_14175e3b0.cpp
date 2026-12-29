// name: Setting_fCombatMagicSummonRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d20 is the setting "fCombatMagicSummonRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d20[];

extern "C" void sub_14175e3b0() {
    DestroySetting<GameSettings>(fCombatMagicSummonRestrictTime_Setting);
}
