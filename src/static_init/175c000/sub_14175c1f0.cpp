// name: Setting_fCombatFlankingNearDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2240 is the setting "fCombatFlankingNearDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2240[];

extern "C" void sub_14175c1f0() {
    DestroySetting<GameSettings>(fCombatFlankingNearDistance_Setting);
}
