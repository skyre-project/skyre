// name: Setting_fCombatSearchCheckDestinationDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b00 is the setting "fCombatSearchCheckDestinationDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3b00[];

extern "C" void sub_14175fad0() {
    DestroySetting<GameSettings>(DAT_1420a3b00);
}
