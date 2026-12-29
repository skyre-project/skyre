// name: Setting_fMovementTargetAvoidRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48a8 is the setting "fMovementTargetAvoidRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a48a8[];

extern "C" void sub_141768630() {
    DestroySetting<GameSettings>(fMovementTargetAvoidRadius_Setting);
}
