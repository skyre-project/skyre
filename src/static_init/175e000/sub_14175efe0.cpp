// name: Setting_fCombatPathingRotationAccelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d70 is the setting "fCombatPathingRotationAccelerationMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3d70[];

extern "C" void sub_14175efe0() {
    DestroySetting<GameSettings>(fCombatPathingRotationAccelerationMult_Setting);
}
