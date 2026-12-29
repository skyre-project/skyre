// name: Setting_fCombatBlockChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a18 is the setting "fCombatBlockChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a18[];

extern "C" void sub_1417599f0() {
    DestroySetting<GameSettings>(fCombatBlockChanceMax_Setting);
}
