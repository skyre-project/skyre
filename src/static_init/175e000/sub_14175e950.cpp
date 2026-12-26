// name: Setting_fCombatOffensiveBashChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17c0 is the setting "fCombatOffensiveBashChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a17c0[];

extern "C" void sub_14175e950() {
    DestroySetting<GameSettings>(DAT_1420a17c0);
}
