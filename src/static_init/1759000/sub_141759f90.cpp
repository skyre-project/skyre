// name: Setting_fCombatCastImmediateOffensiveMagicChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b40 is the setting "fCombatCastImmediateOffensiveMagicChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2b40[];

extern "C" void sub_141759f90() {
    DestroySetting<GameSettings>(fCombatCastImmediateOffensiveMagicChanceMin_Setting);
}
