// name: Setting_fCombatBlockStopDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1af0 is the setting "fCombatBlockStopDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1af0[];

extern "C" void sub_141759bd0() {
    DestroySetting<GameSettings>(DAT_1420a1af0);
}
