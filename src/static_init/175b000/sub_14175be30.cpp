// name: Setting_fCombatFlankingDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2090 is the setting "fCombatFlankingDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2090[];

extern "C" void sub_14175be30() {
    DestroySetting<GameSettings>(fCombatFlankingDistanceMin_Setting);
}
