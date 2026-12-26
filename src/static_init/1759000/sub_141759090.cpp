// name: Setting_fCombatAreaStandardCheckViewConeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41f0 is the setting "fCombatAreaStandardCheckViewConeDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a41f0[];

extern "C" void sub_141759090() {
    DestroySetting<GameSettings>(DAT_1420a41f0);
}
