// name: Setting_fCombatProjectileMaxRangeOptimalMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a70 is the setting "fCombatProjectileMaxRangeOptimalMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4a70[];

extern "C" void sub_141765070() {
    DestroySetting<GameSettings>(DAT_1420a4a70);
}
