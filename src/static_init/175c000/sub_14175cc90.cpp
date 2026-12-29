// name: Setting_fCombatHideCheckViewConeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16a0 is the setting "fCombatHideCheckViewConeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a16a0[];

extern "C" void sub_14175cc90() {
    DestroySetting<GameSettings>(fCombatHideCheckViewConeDistanceMin_Setting);
}
