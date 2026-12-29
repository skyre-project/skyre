// name: Setting_fShoutRumbleBigMotorFrequencyV3_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099180 is the setting "fShoutRumbleBigMotorFrequencyV3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099180[];
extern "C" void Setting_fShoutRumbleBigMotorFrequencyV3_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e620() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleBigMotorFrequencyV3_Setting);
    crt_atexit(Setting_fShoutRumbleBigMotorFrequencyV3_AtExit);
}
