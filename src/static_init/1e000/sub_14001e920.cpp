// name: Setting_fShoutRumbleSmallMotorFrequencyV3_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099210 is the setting "fShoutRumbleSmallMotorFrequencyV3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099210[];
extern "C" void Setting_fShoutRumbleSmallMotorFrequencyV3_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e920() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleSmallMotorFrequencyV3_Setting);
    crt_atexit(Setting_fShoutRumbleSmallMotorFrequencyV3_AtExit);
}
