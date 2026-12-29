// name: Setting_fCombatAreaStandardCheckViewConeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41d8 is the setting "fCombatAreaStandardCheckViewConeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a41d8[];

extern "C" void sub_1417590e0() {
    DestroySetting<GameSettings>(fCombatAreaStandardCheckViewConeDistanceMin_Setting);
}
