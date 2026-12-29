// name: Setting_fShoutRumbleBigMotorDurationV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099198 is the setting "fShoutRumbleBigMotorDurationV3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099198[];

extern "C" void sub_14174ab70() {
    DestroySetting<GameSettings>(fShoutRumbleBigMotorDurationV3_Setting);
}
