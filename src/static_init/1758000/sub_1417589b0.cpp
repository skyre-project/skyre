// name: Setting_fCombatAdvanceRadiusStaggerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ca0 is the setting "fCombatAdvanceRadiusStaggerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1ca0[];

extern "C" void sub_1417589b0() {
    DestroySetting<GameSettings>(fCombatAdvanceRadiusStaggerMult_Setting);
}
