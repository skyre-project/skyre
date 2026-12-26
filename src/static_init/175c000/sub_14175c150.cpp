// name: Setting_fCombatFlankingMaxTurnAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2300 is the setting "fCombatFlankingMaxTurnAngle")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2300[];

extern "C" void sub_14175c150() {
    DestroySetting<GameSettings>(DAT_1420a2300);
}
