// name: Setting_fShoutRumbleSmallMotorDurationV3_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099228 is the setting "fShoutRumbleSmallMotorDurationV3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099228[];
extern "C" void Setting_fShoutRumbleSmallMotorDurationV3_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e7a0() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleSmallMotorDurationV3_Setting);
    crt_atexit(Setting_fShoutRumbleSmallMotorDurationV3_AtExit);
}
