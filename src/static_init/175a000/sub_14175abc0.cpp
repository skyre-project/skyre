// name: Setting_fCombatCoverSearchDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2618 is the setting "fCombatCoverSearchDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2618[];

extern "C" void sub_14175abc0() {
    DestroySetting<GameSettings>(DAT_1420a2618);
}
