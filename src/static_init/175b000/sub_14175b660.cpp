// name: Setting_fCombatFallbackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ce8 is the setting "fCombatFallbackChanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1ce8[];

extern "C" void sub_14175b660() {
    DestroySetting<GameSettings>(DAT_1420a1ce8);
}
