// name: Setting_fShoutRumbleBigMotorDurationV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099168 is the setting "fShoutRumbleBigMotorDurationV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099168[];

extern "C" void sub_14174ab20() {
    DestroySetting<GameSettings>(fShoutRumbleBigMotorDurationV2_Setting);
}
