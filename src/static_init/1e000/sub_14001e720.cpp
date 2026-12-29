// name: Setting_fShoutRumbleSmallMotorDurationV2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420991f8 is the setting "fShoutRumbleSmallMotorDurationV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991f8[];
extern "C" void Setting_fShoutRumbleSmallMotorDurationV2_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e720() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleSmallMotorDurationV2_Setting);
    crt_atexit(Setting_fShoutRumbleSmallMotorDurationV2_AtExit);
}
