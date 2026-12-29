// name: Setting_fShoutRumbleSmallMotorFrequencyV2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420991e0 is the setting "fShoutRumbleSmallMotorFrequencyV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991e0[];
extern "C" void Setting_fShoutRumbleSmallMotorFrequencyV2_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e8a0() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleSmallMotorFrequencyV2_Setting);
    crt_atexit(Setting_fShoutRumbleSmallMotorFrequencyV2_AtExit);
}
