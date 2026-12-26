// name: Setting_fCombatBashChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1778 is the setting "fCombatBashChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1778[];

extern "C" void sub_1417597c0() {
    DestroySetting<GameSettings>(DAT_1420a1778);
}
