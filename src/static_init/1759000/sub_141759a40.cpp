// name: Setting_fCombatBlockChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a00 is the setting "fCombatBlockChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a00[];

extern "C" void sub_141759a40() {
    DestroySetting<GameSettings>(fCombatBlockChanceMin_Setting);
}
