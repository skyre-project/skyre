// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ba0 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ba0[];

extern "C" void sub_141759fe0() {
    DestroySetting<GameSettings>(fCombatCastImmediateOffensiveMagicHoldTimeAbsoluteMin_Setting);
}
