// name: Setting_fCombatKillMoveDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f78 is the setting "fCombatKillMoveDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6f78[];

extern "C" void sub_1417648a0() {
    DestroySetting<GameSettings>(DAT_1420a6f78);
}
