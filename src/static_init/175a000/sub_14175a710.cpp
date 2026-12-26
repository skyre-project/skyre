// name: Setting_fCombatCoverAvoidTargetRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2720 is the setting "fCombatCoverAvoidTargetRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2720[];

extern "C" void sub_14175a710() {
    DestroySetting<GameSettings>(DAT_1420a2720);
}
