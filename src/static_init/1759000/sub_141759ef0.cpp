// name: Setting_fCombatCastConcentrationOffensiveMagicWaitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c30 is the setting "fCombatCastConcentrationOffensiveMagicWaitTimeMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2c30[];

extern "C" void sub_141759ef0() {
    DestroySetting<GameSettings>(DAT_1420a2c30);
}
