// name: Setting_fCombatFallbackDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d30 is the setting "fCombatFallbackDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1d30[];

extern "C" void sub_14175b6b0() {
    DestroySetting<GameSettings>(DAT_1420a1d30);
}
