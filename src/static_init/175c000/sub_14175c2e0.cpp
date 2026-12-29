// name: Setting_fCombatFlankingStalkTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2360 is the setting "fCombatFlankingStalkTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2360[];

extern "C" void sub_14175c2e0() {
    DestroySetting<GameSettings>(fCombatFlankingStalkTimeMax_Setting);
}
