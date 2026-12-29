// name: Setting_fCombatBlockTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a60 is the setting "fCombatBlockTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a60[];

extern "C" void sub_141759d10() {
    DestroySetting<GameSettings>(fCombatBlockTimeMin_Setting);
}
