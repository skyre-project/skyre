// name: Setting_fCombatBlockTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a90 is the setting "fCombatBlockTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a90[];

extern "C" void sub_141759c70() {
    DestroySetting<GameSettings>(fCombatBlockTimeMax_Setting);
}
