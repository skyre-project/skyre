// name: Setting_fCombatCoverWaitTimeMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2660 is the setting "fCombatCoverWaitTimeMid")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2660[];

extern "C" void sub_14175ada0() {
    DestroySetting<GameSettings>(DAT_1420a2660);
}
