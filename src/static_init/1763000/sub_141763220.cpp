// name: Setting_fCombatBetweenAdvanceTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dd8 is the setting "fCombatBetweenAdvanceTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5dd8[];

extern "C" void sub_141763220() {
    DestroySetting<GameSettings>(fCombatBetweenAdvanceTimer_Setting);
}
