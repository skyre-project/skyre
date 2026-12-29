// name: Setting_fShoutRumbleBigMotorDurationV2_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099168 is the setting "fShoutRumbleBigMotorDurationV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099168[];
extern "C" void Setting_fShoutRumbleBigMotorDurationV2_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e420() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleBigMotorDurationV2_Setting);
    crt_atexit(Setting_fShoutRumbleBigMotorDurationV2_AtExit);
}
