// name: Setting_fCombatFlankingStepDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2288 is the setting "fCombatFlankingStepDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2288[];

extern "C" void sub_14175c380() {
    DestroySetting<GameSettings>(fCombatFlankingStepDistanceMax_Setting);
}
