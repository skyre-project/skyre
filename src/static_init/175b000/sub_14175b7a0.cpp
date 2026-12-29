// name: Setting_fCombatFallbackMinMovementDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d48 is the setting "fCombatFallbackMinMovementDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1d48[];

extern "C" void sub_14175b7a0() {
    DestroySetting<GameSettings>(fCombatFallbackMinMovementDistance_Setting);
}
