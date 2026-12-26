// name: Setting_fCombatThreatAvoidCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5010 is the setting "fCombatThreatAvoidCost")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5010[];

extern "C" void sub_141765660() {
    DestroySetting<GameSettings>(DAT_1420a5010);
}
