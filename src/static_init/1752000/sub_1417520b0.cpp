// name: Setting_fDetectionCombatNonTargetDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0f0 is the setting "fDetectionCombatNonTargetDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f0f0[];

extern "C" void sub_1417520b0() {
    DestroySetting<GameSettings>(fDetectionCombatNonTargetDistanceMult_Setting);
}
