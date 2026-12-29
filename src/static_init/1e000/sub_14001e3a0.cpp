// name: Setting_fShoutRumbleBigMotorDurationV1_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099138 is the setting "fShoutRumbleBigMotorDurationV1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099138[];
extern "C" void Setting_fShoutRumbleBigMotorDurationV1_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e3a0() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleBigMotorDurationV1_Setting);
    crt_atexit(Setting_fShoutRumbleBigMotorDurationV1_AtExit);
}
