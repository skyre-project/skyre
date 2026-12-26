// name: Setting_fCombatIronSightsRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4920 is the setting "fCombatIronSightsRangeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4920[];

extern "C" void sub_1417647b0() {
    DestroySetting<GameSettings>(DAT_1420a4920);
}
