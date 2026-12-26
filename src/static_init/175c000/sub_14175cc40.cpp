// name: Setting_fCombatHideCheckViewConeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16b8 is the setting "fCombatHideCheckViewConeDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a16b8[];

extern "C" void sub_14175cc40() {
    DestroySetting<GameSettings>(DAT_1420a16b8);
}
