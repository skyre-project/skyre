// name: Setting_fCombatMagicSummonMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d08 is the setting "fCombatMagicSummonMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d08[];

extern "C" void sub_14175e360() {
    DestroySetting<GameSettings>(fCombatMagicSummonMinCastTime_Setting);
}
