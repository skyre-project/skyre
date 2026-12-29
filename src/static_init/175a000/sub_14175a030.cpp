// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b88 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2b88[];

extern "C" void sub_14175a030() {
    DestroySetting<GameSettings>(fCombatCastImmediateOffensiveMagicHoldTimeMax_Setting);
}
