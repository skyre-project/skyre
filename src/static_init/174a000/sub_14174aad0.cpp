// name: Setting_fShoutRumbleBigMotorDurationV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099138 is the setting "fShoutRumbleBigMotorDurationV1")
#include "types/SettingInit.h"
extern "C" char DAT_142099138[];

extern "C" void sub_14174aad0() {
    DestroySetting<GameSettings>(DAT_142099138);
}
