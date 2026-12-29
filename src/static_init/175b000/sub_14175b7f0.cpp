// name: Setting_fCombatFallbackWaitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d90 is the setting "fCombatFallbackWaitTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1d90[];

extern "C" void sub_14175b7f0() {
    DestroySetting<GameSettings>(fCombatFallbackWaitTimeMax_Setting);
}
