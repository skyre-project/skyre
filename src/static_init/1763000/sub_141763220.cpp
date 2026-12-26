// name: Setting_fCombatBetweenAdvanceTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dd8 is the setting "fCombatBetweenAdvanceTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5dd8[];

extern "C" void sub_141763220() {
    DestroySetting<GameSettings>(DAT_1420a5dd8);
}
