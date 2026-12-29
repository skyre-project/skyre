// name: Setting_fShoutRumbleBigMotorDurationV3_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099198 is the setting "fShoutRumbleBigMotorDurationV3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099198[];
extern "C" void Setting_fShoutRumbleBigMotorDurationV3_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e4a0() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleBigMotorDurationV3_Setting);
    crt_atexit(Setting_fShoutRumbleBigMotorDurationV3_AtExit);
}
