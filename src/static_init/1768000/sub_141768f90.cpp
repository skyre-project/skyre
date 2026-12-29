// name: Setting_fProjectileCollisionImpulseScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6420 is the setting "fProjectileCollisionImpulseScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6420[];

extern "C" void sub_141768f90() {
    DestroySetting<GameSettings>(fProjectileCollisionImpulseScale_Setting);
}
