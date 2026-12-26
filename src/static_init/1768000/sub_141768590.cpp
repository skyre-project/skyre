// name: Setting_fMovementNearTargetAvoidRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48d8 is the setting "fMovementNearTargetAvoidRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a48d8[];

extern "C" void sub_141768590() {
    DestroySetting<GameSettings>(DAT_1420a48d8);
}
