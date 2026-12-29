// name: Setting_fCombatFallbackWaitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d78 is the setting "fCombatFallbackWaitTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1d78[];

extern "C" void sub_14175b840() {
    DestroySetting<GameSettings>(fCombatFallbackWaitTimeMin_Setting);
}
