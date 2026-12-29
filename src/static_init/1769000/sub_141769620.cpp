// name: Setting_fShieldScalingFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e18 is the setting "fShieldScalingFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e18[];

extern "C" void sub_141769620() {
    DestroySetting<GameSettings>(fShieldScalingFactor_Setting);
}
