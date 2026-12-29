// name: Setting_fCombatApproachTargetSlowdownVelocityAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ed8 is the setting "fCombatApproachTargetSlowdownVelocityAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ed8[];

extern "C" void sub_141758e60() {
    DestroySetting<GameSettings>(fCombatApproachTargetSlowdownVelocityAngle_Setting);
}
