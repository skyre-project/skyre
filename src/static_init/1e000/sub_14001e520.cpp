// name: Setting_fShoutRumbleBigMotorFrequencyV1_Init  // src: EXE (the SettingT<GameSettingCollection> at 142099120 is the setting "fShoutRumbleBigMotorFrequencyV1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099120[];
extern "C" void Setting_fShoutRumbleBigMotorFrequencyV1_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001e520() throw(...) {
    AddSetting<GameSettings>(fShoutRumbleBigMotorFrequencyV1_Setting);
    crt_atexit(Setting_fShoutRumbleBigMotorFrequencyV1_AtExit);
}
