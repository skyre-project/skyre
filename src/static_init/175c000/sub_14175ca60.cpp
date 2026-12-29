// name: Setting_fCombatFlyingAttackTargetDistanceThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29f0 is the setting "fCombatFlyingAttackTargetDistanceThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a29f0[];

extern "C" void sub_14175ca60() {
    DestroySetting<GameSettings>(fCombatFlyingAttackTargetDistanceThreshold_Setting);
}
