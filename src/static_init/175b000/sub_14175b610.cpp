// name: Setting_fCombatFallbackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d00 is the setting "fCombatFallbackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1d00[];

extern "C" void sub_14175b610() {
    DestroySetting<GameSettings>(fCombatFallbackChanceMax_Setting);
}
