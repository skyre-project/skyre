// name: Setting_fMovementNearTargetAvoidCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48f0 is the setting "fMovementNearTargetAvoidCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a48f0[];

extern "C" void sub_141768540() {
    DestroySetting<GameSettings>(fMovementNearTargetAvoidCost_Setting);
}
