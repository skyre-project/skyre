// name: Setting_fCombatCoverSearchFailedDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2708 is the setting "fCombatCoverSearchFailedDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2708[];

extern "C" void sub_14175ac10() {
    DestroySetting<GameSettings>(DAT_1420a2708);
}
