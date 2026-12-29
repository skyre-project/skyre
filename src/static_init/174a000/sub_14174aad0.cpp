// name: Setting_fShoutRumbleBigMotorDurationV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099138 is the setting "fShoutRumbleBigMotorDurationV1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099138[];

extern "C" void sub_14174aad0() {
    DestroySetting<GameSettings>(fShoutRumbleBigMotorDurationV1_Setting);
}
