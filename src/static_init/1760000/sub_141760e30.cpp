// name: Setting_fCombatThreatAnticipateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3788 is the setting "fCombatThreatAnticipateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3788[];

extern "C" void sub_141760e30() {
    DestroySetting<GameSettings>(DAT_1420a3788);
}
