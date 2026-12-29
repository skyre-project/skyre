// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b70 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2b70[];

extern "C" void sub_14175a080() {
    DestroySetting<GameSettings>(fCombatCastImmediateOffensiveMagicHoldTimeMin_Setting);
}
