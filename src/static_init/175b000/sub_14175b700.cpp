// name: Setting_fCombatFallbackDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d18 is the setting "fCombatFallbackDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1d18[];

extern "C" void sub_14175b700() {
    DestroySetting<GameSettings>(fCombatFallbackDistanceMin_Setting);
}
