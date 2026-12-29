// name: Setting_fCombatKillMoveDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f78 is the setting "fCombatKillMoveDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f78[];

extern "C" void sub_1417648a0() {
    DestroySetting<GameSettings>(fCombatKillMoveDamageMult_Setting);
}
