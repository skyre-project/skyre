// name: Setting_fCombatOffensiveBashChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17a8 is the setting "fCombatOffensiveBashChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a17a8[];

extern "C" void sub_14175e9a0() {
    DestroySetting<GameSettings>(fCombatOffensiveBashChanceMin_Setting);
}
