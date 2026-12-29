// name: Setting_fShoutRumbleSmallMotorDurationV1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420991c8 is the setting "fShoutRumbleSmallMotorDurationV1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991c8[];
extern "C" void Setting_fShoutRumbleSmallMotorDurationV1_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e6a0() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleSmallMotorDurationV1_Setting);
    crt_atexit(Setting_fShoutRumbleSmallMotorDurationV1_AtExit);
}
